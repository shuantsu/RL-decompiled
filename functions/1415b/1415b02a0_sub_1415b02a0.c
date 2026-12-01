/* sub_1415b02a0 @ 0x1415b02a0
 * 253 bytes, 7 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b02d6 sub_141616f10
 *   0x1415b0337 sub_14165d0e0
 *   0x1415b036e sub_141650600
 *   0x1415b0375 sub_141650390
 *   0x1415b038d __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415b02a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b02a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b02a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b02a0_0) == 48, "");

struct s_1415b02a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b02a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b02a0_32) == 136, "");

struct s_1415b02a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b02a0_33) == 792, "");

// 0x1415b02a0 sub_1415b02a0 (253 bytes)
// likely: the result (heuristic)
void *sub_1415b02a0(struct s_1415b02a0_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5)
{
    struct s_1415b02a0_32 *v1;
    struct s_1415b02a0_33 *v2;
    uint64_t v3, v4;
    uint32_t v5;
    uint8_t local_b8[48];
    uint8_t local_88[32];
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_b8;
    *(uint64_u *)a2 = 0;
    sub_141616f10(local_88, a3);
    local_38 = a5;
    v1 = (struct s_1415b02a0_32 *)a1->f0x28_64;
    local_68 = 1;
    local_60 = 0;
    local_58 = a4;
    local_48 = 1;
    local_40 = 0;
    v2 = (struct s_1415b02a0_33 *)v1->f0x80_64;
    sub_14165d0e0(v2, a2, v2->f0x310_64, 3, local_88) /* likely */;
    v3 = (uint64_t)&local_28;
    v4 = 3;
    do {
        v3 = v3 - 32;
        v5 = *(uint32_u *)v3;
        if ((uint8_t)(v5 & 0x1f) < 10) goto continue_b5;
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(v3);
        } else {
            sub_141650600(v3);
        }
    continue_b5:
        v4 = v4 - 1;
    } while (v4 != 0);
    __security_check_cookie(local_28 ^ (uint64_t)local_b8) /* likely */;
    return a2;
}
