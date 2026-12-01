/* sub_141598fc0 @ 0x141598fc0
 * 587 bytes, 36 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141599002 sub_141543270
 *   0x141599028 (indirect)
 *   0x141599049 (indirect)
 *   0x14159905c (indirect)
 *   0x141599073 sub_1413bcfd0
 *   0x1415990d5 sub_14163b0d0
 *   0x1415990eb sub_14165d0e0
 *   0x14159913f sub_14163b0d0
 *   0x14159915c sub_14165d0e0
 *   0x14159917b sub_14135f720
 *   0x1415991cf sub_141543270
 *   0x1415991f5 sub_141543270
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142031710 "flash.display.Scene"
 * interface:
 *   signature: void sub_141598fc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141598fc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141598fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141598fc0_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141598fc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598fc0_0) == 104, "");

struct s_141598fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598fc0_32) == 72, "");

struct s_141598fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141598fc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598fc0_33) == 136, "");

struct s_141598fc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[260];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598fc0_34) == 280, "");

struct s_141598fc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598fc0_35) == 432, "");

struct s_141598fc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141598fc0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598fc0_36) == 64, "");

struct s_141598fc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141598fc0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598fc0_37) == 32, "");

struct s_141598fc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bcfd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598fc0_38) == 72, "");

struct s_1413bcfd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141598fc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141598fc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598fc0_39) == 80, "");

// 0x141598fc0 sub_141598fc0 (587 bytes)
// likely: that there is no result (heuristic)
void sub_141598fc0(struct s_141598fc0_0 *a1, void *a2)
{
    struct s_141598fc0_32 *v1, *v21, *v22;
    uint32_t v2, v12, v23, v24;
    struct s_141598fc0_34 *v3, *v18, *v20;
    struct s_141598fc0_35 *v4, *v14, *v16;
    void *v5, *v7, *v10, *v17;
    uint64_t v6, v8, v9, v11;
    struct s_141598fc0_33 *v13, *v15;
    struct s_141598fc0_39 *v19;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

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
    v3 = (struct s_141598fc0_34 *)a1->f0x60_64;
    v4 = *(ptr_u *)(a1->f0x28_64 + 128);
    v5 = (void *)v3->f0x110_64;
    if ((uint32_t)VCALL(v5, 4)(v5) /* likely */ == 2) {
        v6 = VCALL(v3, 108)(v3) /* likely */;
        v7 = (void *)v3->f0x0_64;
        shadow_0 = 0;
        v8 = sub_1413bcfd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VTCALL(v7, 67)(v3) /* likely */ + 56) + 24) + 64), &shadow_0);
        v9 = shadow_0;
        if (v9 != 0) {
            v10 = (void *)(v8 + 16);
            v11 = 0;
            do {
                v12 = *(uint32_u *)v10;
                if ((uint32_t)v6 < v12) goto continue_b11;
                if ((uint32_t)v6 < *(uint32_u *)(v10 + 4) + v12) {
                    v13 = (struct s_141598fc0_33 *)a1->f0x28_64;
                    local_38 = (uint64_t)"flash.display.Scene";
                    local_30 = 19;
                    v14 = (struct s_141598fc0_35 *)v13->f0x80_64;
                    sub_14165d0e0(v4, a2, sub_14163b0d0(v14, &local_38, v14->f0x1a8_64), 0, 0) /* likely */;
                    *(uint64_u *)(*(uint64_u *)a2 + 64) = v11 * 56 + v8;
                    goto L_b14;
                }
            continue_b11:
                v11 = v11 + 1;
                v10 = v10 + 56;
            } while (v11 < v9);
        }
    L_b14:;
    }
    if (*(uint64_u *)a2 != 0) {
        return;
    }
    v15 = (struct s_141598fc0_33 *)a1->f0x28_64;
    local_38 = (uint64_t)"flash.display.Scene";
    local_30 = 19;
    v16 = (struct s_141598fc0_35 *)v15->f0x80_64;
    v17 = (void *)sub_14163b0d0(v16, &local_38, v16->f0x1a8_64);
    shadow_0 = 0;
    sub_14165d0e0(v16, &shadow_0, v17, 0, 0) /* likely */;
    v18 = (struct s_141598fc0_34 *)a1->f0x60_64;
    v19 = (struct s_141598fc0_39 *)shadow_0;
    if (v18 != NULL) {
        v18->f0x8_32 = v18->f0x8_32 + 1;
    }
    v20 = (struct s_141598fc0_34 *)v19->f0x48_64;
    if (v20 != NULL) {
        sub_14135f720(v20);
    }
    v19->f0x48_64 = (uint64_t)v18;
    v21 = (struct s_141598fc0_32 *)shadow_0;
    if ((void *)&shadow_0 != a2) {
        if (v21 != NULL) {
            v21->f0x20_32 = v21->f0x20_32 + 1;
            v21->f0x20_32 = v21->f0x20_32 & 0x8fbfffff;
            v21 = (struct s_141598fc0_32 *)shadow_0;
        }
        v22 = *(ptr_u *)a2;
        if (v22 != NULL) {
            if (((uint8_t)(uint64_t)v22 & 1) == 0) {
                v23 = v22->f0x20_32;
                if ((v23 & 0x3fffff) != 0) {
                    v22->f0x20_32 = v23 - 1;
                    sub_141543270(v22);
                    v21 = (struct s_141598fc0_32 *)shadow_0;
                }
            } else {
                *(ptr_u *)a2 = (void *)v22 - 1;
            }
        }
        *(ptr_u *)a2 = v21;
    }
    if (v21 != NULL && ((uint8_t)(uint64_t)v21 & 1) == 0) {
        v24 = v21->f0x20_32;
        if ((v24 & 0x3fffff) != 0) {
            v21->f0x20_32 = v24 - 1;
            sub_141543270(v21);
        }
    }
    return;
}
