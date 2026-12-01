/* sub_1415a2e80 @ 0x1415a2e80
 * 244 bytes, 22 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a2eac sub_141645c30
 *   0x1415a2ecb sub_141640740
 *   0x1415a2ee3 (indirect)
 *   0x1415a2ef7 (indirect)
 *   0x1415a2f5c sub_141543270
 * tail calls:
 *   sub_14157ac90
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a2e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a2e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415a2e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2e80_0) == 104, "");

struct s_1415a2e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2e80_32) == 110, "");

struct s_141645c30_0; /* likely: accessed elsewhere (types.h) */

struct s_141640740_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a2e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2e80_33) == 110, "");

struct s_1415a2e80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2e80_34) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415a2e80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2e80_35) == 36, "");

// 0x1415a2e80 sub_1415a2e80 (244 bytes)
// likely: that there is no result (heuristic)
void sub_1415a2e80(struct s_1415a2e80_0 *a1, void *a2)
{
    struct s_1415a2e80_32 *v1, *v5;
    struct s_141645c30_0 *v2;
    struct s_1415a2e80_35 *v3;
    uint32_t v4;
    struct s_141640740_0 *v6;
    struct s_1415a2e80_33 *v7;
    struct s_1415a2e80_34 *v8;
    void *v9;
    uint64_t v10;
    struct s_14157ac90_1 *v11;

    v1 = (struct s_1415a2e80_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    } else {
        v2 = NULL;
    }
    if ((uint8_t)sub_141645c30(v2) == 0) {
        v3 = *(ptr_u *)a2;
        if (v3 == NULL) {
            return;
        }
        if (((uint8_t)(uint64_t)v3 & 1) != 0) {
            *(ptr_u *)a2 = (void *)v3 - 1;
            *(uint64_u *)a2 = 0;
            return;
        }
        v4 = v3->f0x20_32;
        if ((v4 & 0x3fffff) != 0) {
            v3->f0x20_32 = v4 - 1;
            sub_141543270(v3);
        }
        *(uint64_u *)a2 = 0;
        return;
    }
    v5 = (struct s_1415a2e80_32 *)a1->f0x60_64;
    if (v5 != NULL) {
        v6 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
    } else {
        v6 = NULL;
    }
    v7 = (struct s_1415a2e80_33 *)sub_141640740(v6);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v9 = (void *)v7 + ((uint64_t)v7->f0x6d_8 << 2);
        v10 = VCALL(v9, 5)(v9) /* likely */;
        if (v10 == 0) {
            v8 = NULL;
        } else {
            v8 = (struct s_1415a2e80_34 *)(v10 - 72);
        }
    }
    VCALL(v8, 14)(v8, 1) /* likely */;
    v11 = (struct s_14157ac90_1 *)v8->f0x10_64;
    if (v11 == NULL) {
        v11 = (struct s_14157ac90_1 *)v8->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v11 & 1) != 0) {
        v11 = (void *)v11 - 1;
    }
    sub_14157ac90(a2, v11); return;
}
