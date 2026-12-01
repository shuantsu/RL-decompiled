/* sub_1415a37d0 @ 0x1415a37d0
 * 327 bytes, 20 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a381e sub_14163b0d0
 *   0x1415a384f sub_14165d0e0
 *   0x1415a3861 sub_1413e9870
 *   0x1415a38b1 sub_141543270
 *   0x1415a38da sub_141543270
 *   0x1415a38fd sub_141543270
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030bc0 "flash.text.TextSnapshot"
 * interface:
 *   signature: void sub_1415a37d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a37d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a37d0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1413e9870_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a37d0_0) == 104, "");

struct s_1415a37d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a37d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a37d0_32) == 136, "");

struct s_1415a37d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a37d0_33) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415a37d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a37d0_34) == 36, "");

struct s_1413e9870_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a37d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a37d0_35) == 36, "");

// 0x1415a37d0 sub_1415a37d0 (327 bytes)
// likely: that there is no result (heuristic)
void sub_1415a37d0(struct s_1415a37d0_0 *a1, void *a2)
{
    struct s_1415a37d0_32 *v1;
    struct s_1415a37d0_33 *v2;
    struct s_1415a37d0_34 *v3;
    bool v4;
    struct s_1415a37d0_35 *v5, *v6;
    uint32_t v7, v8, v9;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415a37d0_32 *)a1->f0x28_64;
    local_10 = 23;
    v2 = (struct s_1415a37d0_33 *)v1->f0x80_64;
    shadow_0 = 0;
    local_18 = (uint64_t)"flash.text.TextSnapshot";
    v3 = (struct s_1415a37d0_34 *)sub_14163b0d0(v2, &local_18, v2->f0x1a8_64);
    v4 = v3 == NULL;
    if (!v4) {
        v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
    }
    sub_14165d0e0(v2, &shadow_0, v3, 0, 0) /* likely */;
    sub_1413e9870(a1->f0x60_64, shadow_0 + 64);
    v5 = (struct s_1415a37d0_35 *)shadow_0;
    if ((void *)&shadow_0 != a2) {
        if (v5 != NULL) {
            v5->f0x20_32 = v5->f0x20_32 + 1;
            v5->f0x20_32 = v5->f0x20_32 & 0x8fbfffff;
            v5 = (struct s_1415a37d0_35 *)shadow_0;
        }
        v6 = *(ptr_u *)a2;
        if (v6 != NULL) {
            if (((uint8_t)(uint64_t)v6 & 1) == 0) {
                v7 = v6->f0x20_32;
                if ((v7 & 0x3fffff) != 0) {
                    v6->f0x20_32 = v7 - 1;
                    sub_141543270(v6);
                    v5 = (struct s_1415a37d0_35 *)shadow_0;
                }
            } else {
                *(ptr_u *)a2 = (void *)v6 - 1;
            }
        }
        *(ptr_u *)a2 = v5;
    }
    if (!v4 && ((uint8_t)(uint64_t)v3 & 1) == 0) {
        v8 = v3->f0x20_32;
        if ((v8 & 0x3fffff) != 0) {
            v3->f0x20_32 = v8 - 1;
            sub_141543270(v3);
            v5 = (struct s_1415a37d0_35 *)shadow_0;
        }
    }
    if (v5 != NULL && ((uint8_t)(uint64_t)v5 & 1) == 0) {
        v9 = v5->f0x20_32;
        if ((v9 & 0x3fffff) != 0) {
            v5->f0x20_32 = v9 - 1;
            sub_141543270(v5);
        }
    }
    return;
}
