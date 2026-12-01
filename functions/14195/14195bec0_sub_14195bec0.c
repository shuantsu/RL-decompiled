/* sub_14195bec0 @ 0x14195bec0
 * 221 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195bee6 sub_1419394b0
 *   0x14195bf17 sub_14195f050
 * structure: 4 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14195bec0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195bec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14195bec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bec0_0) == 24, "");

struct s_14195bec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14195bec0_33 * */
    uint8_t _pad_0x8[320];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bec0_32) == 340, "");

struct s_14195bec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14195bec0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bec0_33) == 144, "");

struct s_14195bec0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bec0_34) == 8, "");

struct s_14195f050_1; /* likely: accessed elsewhere (types.h) */

struct s_14195bec0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14195bec0_34 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bec0_35) == 12, "");

// 0x14195bec0 sub_14195bec0 (221 bytes)
// likely: that there is no result (heuristic)
void sub_14195bec0(struct s_14195bec0_0 *a1)
{
    struct s_14195bec0_34 *v1;
    uint32_t v2, v3, v5, v8;
    struct s_14195bec0_35 *v4;
    struct s_14195bec0_32 *v6;
    uint64_t v7;

    v1 = (struct s_14195bec0_34 *)sub_1419394b0(*(uint64_u *)a1->f0x10_64 + 136);
    if (a1->f0x8_32 != 0) {
        v2 = 0;
        do {
            sub_14195f050(a1->f0x10_64, *(uint64_u *)(a1->f0x0_64 + ((uint64_t)v2 << 3)), v1, (void *)v1 + 1448);
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < a1->f0x8_32);
    }
    v4 = *(ptr_u *)(*(uint64_u *)a1->f0x10_64 + 136);
    do {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 == -1 ? 0 : v5;
    } while (v5 != -1);
    v1->f0x0_64 = v4->f0x0_64;
    v4->f0x0_64 = (uint64_t)v1;
    v4->f0x8_32 = 0xffffffff;
    v6 = (struct s_14195bec0_32 *)a1->f0x10_64;
    v7 = a1 == NULL ? 0 : (uint64_t)a1 + 24;
    do {
        v8 = v6->f0x150_32;
        v6->f0x150_32 = v8 == -1 ? 0 : v8;
    } while (v8 != -1);
    *(uint64_u *)v7 = v6->f0x148_64;
    v6->f0x148_64 = v7;
    v6->f0x150_32 = 0xffffffff;
    return;
}
