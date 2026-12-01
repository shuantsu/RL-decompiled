/* sub_140f43a80 @ 0x140f43a80
 * 327 bytes, 22 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f43aa9 sub_1402f1c90
 *   0x140f43af0 sub_1403a6150
 *   0x140f43b03 sub_14028edf0
 *   0x140f43b39 sub_1403a6150
 *   0x140f43b48 sub_1402ebfa0
 *   0x140f43b5f sub_1402ebfa0
 *   0x140f43b93 sub_1403a6150
 *   0x140f43ba1 sub_1402f1df0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 * interface:
 *   signature: i32@rax sub_140f43a80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f43a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64; /* struct s_140f43a80_32 * */
    uint8_t f0x68_8;
    uint8_t _pad_0x69[207];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[88];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43a80_0) == 412, "");

struct s_140f43a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43a80_32) == 220, "");

struct s_140f43a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43a80_33) == 112, "");

struct s_140f43a80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43a80_34) == 8, "");

struct s_1402ebfa0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f43a80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402f1df0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43a80_35) == 104, "");

struct s_1402f1df0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f43a80 sub_140f43a80 (327 bytes)
// likely: the result (heuristic)
int32_t sub_140f43a80(struct s_140f43a80_0 *a1)
{
    struct s_140f43a80_32 *v1;
    uint8_t v2;
    int32_t v3;
    struct s_140f43a80_34 *v4, *v5;
    struct s_1402f1df0_0 *v6;
    bool v7;
    uint8_t shadow_0[16]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_140f43a80_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xd8_32;
    if (a1->f0x68_8 == 3) {
        return 0;
    }
    v3 = a1->f0x198_32;
    if (v3 >= 1) {
        if ((uint32_t)sub_1402f1c90((uint32_t)v3) == 0) {
            return 0;
        }
    }
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 108) & 0x1000) == 0) {
        return 1;
    }
    if ((v2 & 2) != 0) {
        v4 = (void *)a1 + 72;
    } else {
        if (a1->f0x38_32 == -1) {
            sub_1403a6150(shadow_0, u"<uninitialized>", 1);
            v4 = (void *)a1 + 72;
        } else {
            v4 = (void *)a1 + 72;
        }
        if ((uint32_t)sub_14028edf0() == 0) {
            return 0;
        }
    }
    if (a1->f0x38_32 == -1) {
        v5 = (struct s_140f43a80_34 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    } else {
        v5 = v4;
    }
    if ((uint32_t)sub_1402ebfa0(*(uint64_u *)&g_1423d20c8, v5->f0x0_64) != 0) {
        return 0;
    }
    if ((uint32_t)sub_1402ebfa0(*(uint64_u *)&g_1423d20c8, a1->f0x138_64) == 0) {
        v6 = *(ptr_u *)(*(uint64_u *)&g_1423d20c8 + 96);
        if (a1->f0x38_32 == -1) {
            v4 = (struct s_140f43a80_34 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        }
        v7 = (uint32_t)sub_1402f1df0(v6, v4->f0x0_64) != 0;
        return v7;
    }
    return 0;
}
