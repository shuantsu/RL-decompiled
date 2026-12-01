/* sub_1415fad80 @ 0x1415fad80
 * 221 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fadb8 sub_141616f10
 *   0x1415fae03 sub_14165d0e0
 *   0x1415fae2e sub_141650600
 *   0x1415fae35 sub_141650390
 *   0x1415fae4d __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415fad80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fad80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415fad80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415fad80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fad80_0) == 48, "");

struct s_1415fad80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415fad80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fad80_32) == 136, "");

struct s_1415fad80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fad80_33) == 872, "");

// 0x1415fad80 sub_1415fad80 (221 bytes)
// likely: the result (heuristic)
void *sub_1415fad80(struct s_1415fad80_0 *a1, void *a2, void *a3)
{
    struct s_1415fad80_33 *v1;
    uint64_t v2, v3;
    uint32_t v4;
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
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    *(uint64_u *)a2 = 0;
    sub_141616f10(local_88, a3);
    local_60 = 0;
    local_58 = 0;
    local_40 = 0;
    local_38 = 0;
    local_68 = 1;
    local_48 = 1;
    sub_14165d0e0(v1, a2, v1->f0x360_64, 3, local_88) /* likely */;
    v2 = (uint64_t)&local_28;
    v3 = 3;
    do {
        v2 = v2 - 32;
        v4 = *(uint32_u *)v2;
        if ((uint8_t)(v4 & 0x1f) < 10) goto continue_b5;
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(v2);
        } else {
            sub_141650600(v2);
        }
    continue_b5:
        v3 = v3 - 1;
    } while (v3 != 0);
    __security_check_cookie(local_28 ^ (uint64_t)local_b8) /* likely */;
    return a2;
}
