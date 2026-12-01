/* sub_140794b90 @ 0x140794b90
 * 546 bytes, 20 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140794c26 sub_1407d40c0
 *   0x140794c73 sub_1407e4370
 *   0x140794cdd sub_1407889e0
 *   0x140794d19 sub_140788670
 *   0x140794d68 sub_1407e4370
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140794b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140794b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794b90_1) == 12, "");

struct s_140794b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794b90_0) == 28, "");

struct s_140794b90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794b90_32) == 12, "");

struct s_140794b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d3460_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794b90_33) == 928, "");

struct s_1407d3460_0; /* likely: accessed elsewhere (types.h) */

struct s_140794b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407e4370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794b90_34) == 936, "");

struct s_1407e4370_0; /* likely: accessed elsewhere (types.h) */

struct s_140794b90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d48c0_0 * */
    uint64_t f0x3a0_64; /* struct s_1407e4370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794b90_35) == 936, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140794b90 sub_140794b90 (546 bytes)
// likely: the result (heuristic)
int32_t sub_140794b90(struct s_140794b90_0 *a1, struct s_140794b90_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140794b90_32 *v1;
    uint32_t v2, v3, v6, v8;
    struct s_140794b90_35 *v4;
    bool v5;
    uint64_t v7, v11;
    void *v9;
    struct s_1407d3460_0 *v10;
    int32_t v12;
    uint64_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = (struct s_140794b90_32 *)a5;
    v2 = a6;
    if (v1 == NULL) {
        v3 = a2->f0x8_32;
        local_58 = a2->f0x0_64;
        local_50 = v3;
        if (sub_1407889e0(0) != 0) {
            a5 = 0;
            local_68 = 0;
            if ((uint32_t)sub_140788670(&local_58, -1.0f, &a5, &local_68, 0) != 0) {
                v4 = (struct s_140794b90_35 *)a5;
                if (v4 != NULL) {
                    v5 = (uint32_t)sub_1407e4370(v4->f0x3a0_64, v4->f0x398_64, a1, a2, shadow_2, a7, shadow_3) != 0;
                    return v5;
                }
            }
        }
        v6 = a2->f0x8_32;
        a1->f0x10_64 = a2->f0x0_64;
        a1->f0x18_32 = v6;
        a1->f0x8_64 = 0;
        return 0;
    }
    if ((int32_t)v1->f0x8_32 < 1) {
        return v2;
    }
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = (void *)v1->f0x0_64;
        v10 = *(ptr_u *)(*(uint64_u *)(v9 + v7) + 920);
        if (v2 != 0) {
            v2 = 1;
        } else if (v10 == NULL) {
            v2 = 0;
        } else {
            v11 = sub_1407d40c0(v10, a2, -1.0f, 1);
            v9 = (void *)v1->f0x0_64;
            a4 = shadow_3;
            a3 = shadow_2;
            if (v11 != 0) {
                v2 = 1;
            } else {
                v2 = 0;
            }
        }
        if (v10 != NULL) {
            if ((uint32_t)sub_1407e4370(*(uint64_u *)(*(uint64_u *)(v9 + v7) + 928), v10, a1, a2, a3, 0, a4) == 0) {
                return 0;
            }
        }
        v12 = v8 + 1;
        if (v12 >= (int32_t)v1->f0x8_32) break;
        v7 = v7 + 8;
        a3 = shadow_2;
        a4 = shadow_3;
        v8 = v12;
    }
    return v2;
}
