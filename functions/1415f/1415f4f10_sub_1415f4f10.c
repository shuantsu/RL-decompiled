/* sub_1415f4f10 @ 0x1415f4f10
 * 236 bytes, 17 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f4f69 sub_14165d200
 *   0x1415f4f76 sub_1415ee5a0
 *   0x1415f4fc6 sub_141543270
 *   0x1415f4fec sub_141543270
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142046a88 "flash.text.TextFormat"
 * interface:
 *   signature: void sub_1415f4f10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f4f10_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4f10_2) == 24, "");

struct s_1415f4f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f4f10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4f10_0) == 48, "");

struct s_1415f4f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14165d200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4f10_32) == 136, "");

struct s_14165d200_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f35d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f4f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4f10_33) == 36, "");

// 0x1415f4f10 sub_1415f4f10 (236 bytes)
// likely: that there is no result (heuristic)
void sub_1415f4f10(struct s_1415f4f10_0 *a1, void *a2, struct s_1415f4f10_2 *a3)
{
    void *v1;
    struct s_1415f4f10_32 *v2;
    struct s_1415f4f10_33 *v3, *v4;
    uint32_t v5, v6;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((a3->f0x0_32 & 0x1f) - 12 > 3) {
        return;
    }
    v1 = (void *)a3->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1415f4f10_32 *)a1->f0x28_64;
    shadow_3 = 0;
    sub_14165d200(v2->f0x80_64, shadow_2, &shadow_3, "flash.text.TextFormat", 0, 0);
    sub_1415ee5a0(shadow_3, v1);
    v3 = (struct s_1415f4f10_33 *)shadow_3;
    if ((void *)&shadow_3 != a2) {
        if (v3 != NULL) {
            v3->f0x20_32 = v3->f0x20_32 + 1;
            v3->f0x20_32 = v3->f0x20_32 & 0x8fbfffff;
            v3 = (struct s_1415f4f10_33 *)shadow_3;
        }
        v4 = *(ptr_u *)a2;
        if (v4 != NULL) {
            if (((uint8_t)(uint64_t)v4 & 1) == 0) {
                v5 = v4->f0x20_32;
                if ((v5 & 0x3fffff) != 0) {
                    v4->f0x20_32 = v5 - 1;
                    sub_141543270(v4);
                    v3 = (struct s_1415f4f10_33 *)shadow_3;
                }
            } else {
                *(ptr_u *)a2 = (void *)v4 - 1;
            }
        }
        *(ptr_u *)a2 = v3;
    }
    if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
        v6 = v3->f0x20_32;
        if ((v6 & 0x3fffff) != 0) {
            v3->f0x20_32 = v6 - 1;
            sub_141543270(v3);
        }
    }
    return;
}
