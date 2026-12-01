/* sub_1415b03f0 @ 0x1415b03f0
 * 352 bytes, 9 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b042d sub_141616f10
 *   0x1415b0464 sub_141617000
 *   0x1415b04de sub_14165d0e0
 *   0x1415b051f sub_141650600
 *   0x1415b0526 sub_141650390
 *   0x1415b053e __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415b03f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141617000_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b03f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b03f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b03f0_32) == 136, "");

struct s_1415b03f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b03f0_33) == 937, "");

struct s_1415b03f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b03f0_34) == 116, "");

// 0x1415b03f0 sub_1415b03f0 (352 bytes)
// likely: the result (heuristic)
void *sub_1415b03f0(struct class_1420251b0 *a1, void *a2, void *a3, struct s_141617000_1 *a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    struct s_1415b03f0_33 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint8_t local_128[48];
    uint8_t local_f8[32];
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8;
    uint8_t local_98[32];
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_38;

    local_38 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_128;
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    *(uint64_u *)a2 = 0;
    sub_141616f10(local_f8, a3);
    local_d8 = 1;
    local_d0 = 0;
    local_c8 = 1;
    local_b8 = 1;
    local_b0 = 0;
    local_a8 = 0;
    sub_141617000(local_98, a4);
    local_68 = a6;
    local_48 = a7;
    local_70 = 0;
    local_50 = 0;
    local_78 = 1;
    local_58 = 3;
    sub_14165d0e0(v1, a2, *(uint64_u *)((void *)v1 + (v1->f0x3a8_8 != 0 ? (uint32_t)840 : 832)), 6, local_f8) /* likely */;
    if (v1->f0x3a8_8 != 0) {
        *(uint32_u *)(*(uint64_u *)a2 + 112) = a5;
    }
    v2 = (uint64_t)&local_38;
    v3 = 6;
    do {
        v2 = v2 - 32;
        v4 = *(uint32_u *)v2;
        if ((uint8_t)(v4 & 0x1f) < 10) goto continue_b7;
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(v2);
        } else {
            sub_141650600(v2);
        }
    continue_b7:
        v3 = v3 - 1;
    } while (v3 != 0);
    __security_check_cookie(local_38 ^ (uint64_t)local_128) /* likely */;
    return a2;
}
