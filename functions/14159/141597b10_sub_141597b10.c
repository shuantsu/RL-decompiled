/* sub_141597b10 @ 0x141597b10
 * 279 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141597b3c sub_141595220
 *   0x141597b72 sub_1415c96a0
 *   0x141597bf6 sub_1413e3260
 *   0x141597c09 sub_1413e33e0
 *   0x141597c1b __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141597b10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141595220_0; /* likely: accessed elsewhere (types.h) */

struct s_141597b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413e3260_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597b10_0) == 72, "");

struct s_1415c96a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e33e0_2; /* likely: accessed elsewhere (types.h) */

struct s_141597b10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597b10_32) == 32, "");

struct s_1413e3260_0; /* likely: accessed elsewhere (types.h) */

// 0x141597b10 sub_141597b10 (279 bytes)
// likely: that there is no result (heuristic)
void sub_141597b10(struct s_141597b10_0 *a1, uint64_t a2, struct s_141595220_0 *a3, struct s_1415c96a0_0 *a4, uint8_t a5, uint8_t a6)
{
    struct s_1413e33e0_2 *v1;
    struct s_141597b10_32 *v2;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[32];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_1413e33e0_2 *)sub_141595220(a3);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_68 = 0x3f800000;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)local_58 = 0x3f80000000000000;
    *(uint64_u *)&local_58[8] = 0;
    if (a4 != NULL) {
        v2 = (struct s_141597b10_32 *)sub_1415c96a0(a4, local_48);
        *(uint32_u *)local_68 = v2->f0x0_32;
        *(uint32_u *)&local_68[4] = v2->f0x4_32;
        *(uint32_u *)&local_68[8] = v2->f0x8_32;
        *(uint32_u *)&local_68[12] = v2->f0xc_32;
        *(uint32_u *)local_58 = v2->f0x10_32;
        *(uint32_u *)&local_58[4] = v2->f0x14_32;
        *(uint32_u *)&local_58[8] = v2->f0x18_32;
        *(uint32_u *)&local_58[12] = v2->f0x1c_32;
    }
    v3 = a5;
    if (a6 == 0) {
        v4 = (int32_t)-(int32_t)(v3 != 0) + 67;
    } else {
        v4 = (int32_t)-(int32_t)(v3 != 0) + 65;
    }
    sub_1413e3260(a1->f0x40_64, 1);
    sub_1413e33e0(a1->f0x40_64, v4, v1, local_68);
    return;
}
