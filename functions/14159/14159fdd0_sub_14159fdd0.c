/* sub_14159fdd0 @ 0x14159fdd0
 * 157 bytes, 16 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159fe0c sub_141543270
 *   0x14159fe1d sub_1413cbcf0
 *   0x14159fe2b sub_1413cbcf0
 *   0x14159fe58 sub_14157ac90
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159fdd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159fdd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1413cbcf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fdd0_0) == 104, "");

struct s_14159fdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fdd0_32) == 36, "");

struct s_1413cbcf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14159fdd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fdd0_33) == 110, "");

struct s_14159fdd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fdd0_34) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x14159fdd0 sub_14159fdd0 (157 bytes)
// likely: that there is no result (heuristic)
void sub_14159fdd0(struct s_14159fdd0_0 *a1, void *a2)
{
    struct s_14159fdd0_32 *v1;
    uint32_t v2;
    struct s_1413cbcf0_0 *v3;
    struct s_14159fdd0_33 *v4;
    struct s_14159fdd0_34 *v5;
    struct s_14157ac90_1 *v6;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            *(ptr_u *)a2 = (void *)v1 - 1;
        }
        *(uint64_u *)a2 = 0;
    }
    v3 = (struct s_1413cbcf0_0 *)a1->f0x60_64;
    if (v3 == NULL) {
        return;
    }
    if (sub_1413cbcf0(v3) == 0) {
        return;
    }
    v4 = (struct s_14159fdd0_33 *)sub_1413cbcf0(a1->f0x60_64);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
    }
    v6 = (struct s_14157ac90_1 *)v5->f0x10_64;
    if (v6 == NULL) {
        v6 = (struct s_14157ac90_1 *)v5->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v6 & 1) != 0) {
        v6 = (void *)v6 - 1;
    }
    sub_14157ac90(a2, v6);
    return;
}
