/* sub_1415a2110 @ 0x1415a2110
 * 650 bytes, 33 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a2140 sub_1416469e0
 *   0x1415a2172 sub_141543270
 *   0x1415a218c (indirect)
 *   0x1415a21a4 (indirect)
 *   0x1415a21ba sub_1413bcfd0
 *   0x1415a21eb sub_14163b0d0
 *   0x1415a2216 sub_14165d0e0
 *   0x1415a2232 sub_141622a80
 *   0x1415a2242 sub_141576b50
 *   0x1415a225f sub_141650600
 *   0x1415a2266 sub_141650390
 *   0x1415a2288 sub_141543270
 *   0x1415a22cf sub_14163b0d0
 *   0x1415a22ec sub_14165d0e0
 *   0x1415a230a sub_14135f720
 *   0x1415a2322 sub_141622a80
 *   0x1415a2332 sub_141576b50
 *   0x1415a234f sub_141650600
 *   0x1415a2356 sub_141650390
 *   0x1415a2378 sub_141543270
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142031710 "flash.display.Scene"
 * interface:
 *   signature: void sub_1415a2110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a2110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a2110_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415a2110_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2110_0) == 104, "");

struct s_1415a2110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a2110_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2110_32) == 136, "");

struct s_1415a2110_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[260];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2110_33) == 280, "");

struct s_1415a2110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2110_34) == 432, "");

struct s_1415a2110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2110_35) == 36, "");

struct s_1415a2110_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1415a2110_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2110_36) == 64, "");

struct s_1415a2110_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415a2110_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2110_37) == 32, "");

struct s_1415a2110_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bcfd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2110_38) == 72, "");

struct s_1413bcfd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415a2110_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2110_39) == 72, "");

struct s_141622a80_1; /* likely: accessed elsewhere (types.h) */

struct s_1415a2110_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2110_40) == 36, "");

struct s_1415a2110_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1415a2110_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2110_41) == 80, "");

struct s_1415a2110_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2110_42) == 36, "");

// 0x1415a2110 sub_1415a2110 (650 bytes)
// likely: that there is no result (heuristic)
void sub_1415a2110(struct s_1415a2110_0 *a1, void *a2)
{
    struct s_1415a2110_33 *v1, *v11, *v13;
    struct s_1415a2110_34 *v2, *v9, *v21;
    uint64_t v3, v19, v23;
    struct s_1415a2110_35 *v4, *v5;
    uint32_t v6, v15, v17, v25, v27;
    void *v7, *v10, *v18, *v22;
    struct s_1415a2110_32 *v8, *v20;
    struct s_1415a2110_41 *v12;
    struct s_141622a80_1 *v14;
    struct s_1415a2110_42 *v16;
    struct s_1415a2110_39 *v24;
    struct s_1415a2110_40 *v26;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1415a2110_33 *)a1->f0x60_64;
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    v3 = sub_1416469e0(v2, &shadow_0);
    v4 = *(ptr_u *)a2;
    v5 = *(ptr_u *)v3;
    if (v5 != v4) {
        if (v4 != NULL) {
            if (((uint8_t)(uint64_t)v4 & 1) == 0) {
                v6 = v4->f0x20_32;
                if ((v6 & 0x3fffff) != 0) {
                    v4->f0x20_32 = v6 - 1;
                    sub_141543270(v4);
                }
            } else {
                *(ptr_u *)a2 = (void *)v4 - 1;
            }
        }
        *(ptr_u *)a2 = v5;
    }
    v7 = (void *)v1->f0x110_64;
    if ((uint32_t)VCALL(v7, 4)(v7) /* likely */ != 2) {
        v8 = (struct s_1415a2110_32 *)a1->f0x28_64;
        local_50 = 19;
        v9 = (struct s_1415a2110_34 *)v8->f0x80_64;
        local_58 = (uint64_t)"flash.display.Scene";
        v10 = (void *)sub_14163b0d0(v9, &local_58, v9->f0x1a8_64);
        shadow_0 = 0;
        sub_14165d0e0(v9, &shadow_0, v10, 0, 0) /* likely */;
        v11 = (struct s_1415a2110_33 *)a1->f0x60_64;
        v12 = (struct s_1415a2110_41 *)shadow_0;
        if (v11 != NULL) {
            v11->f0x8_32 = v11->f0x8_32 + 1;
        }
        v13 = (struct s_1415a2110_33 *)v12->f0x48_64;
        if (v13 != NULL) {
            sub_14135f720(v13);
        }
        v12->f0x48_64 = (uint64_t)v11;
        v14 = (struct s_141622a80_1 *)shadow_0;
        local_48 = 0;
        local_40 = 0;
        sub_141622a80(&local_48, v14);
        sub_141576b50(*(uint64_u *)a2 + 64, &local_48);
        v15 = local_48;
        if ((uint8_t)(v15 & 0x1f) >= 10) {
            if (((uint8_t)(v15 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
            } else {
                sub_141650600(&local_48);
            }
        }
        v16 = (struct s_1415a2110_42 *)shadow_0;
        if (v16 != NULL && ((uint8_t)(uint64_t)v16 & 1) == 0) {
            v17 = v16->f0x20_32;
            if ((v17 & 0x3fffff) != 0) {
                v16->f0x20_32 = v17 - 1;
                sub_141543270(v16);
            }
        }
    } else {
        v18 = (void *)v1->f0x0_64;
        shadow_1 = 0;
        v19 = sub_1413bcfd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VTCALL(v18, 67)(v1) /* likely */ + 56) + 24) + 64), &shadow_1);
        v20 = (struct s_1415a2110_32 *)a1->f0x28_64;
        local_50 = 19;
        local_58 = (uint64_t)"flash.display.Scene";
        v21 = (struct s_1415a2110_34 *)v20->f0x80_64;
        v22 = (void *)sub_14163b0d0(v21, &local_58, v21->f0x1a8_64);
        if (shadow_1 == 0) {
            return;
        }
        v23 = 0;
        do {
            shadow_0 = 0;
            sub_14165d0e0(v2, &shadow_0, v22, 0, 0) /* likely */;
            v24 = (struct s_1415a2110_39 *)shadow_0;
            local_48 = 0;
            local_40 = 0;
            v24->f0x40_64 = v19;
            sub_141622a80(&local_48, shadow_0);
            sub_141576b50(*(uint64_u *)a2 + 64, &local_48);
            v25 = local_48;
            if ((uint8_t)(v25 & 0x1f) >= 10) {
                if (((uint8_t)(v25 >> 9) & 1) == 0) {
                    sub_141650390(&local_48);
                } else {
                    sub_141650600(&local_48);
                }
            }
            v26 = (struct s_1415a2110_40 *)shadow_0;
            if (v26 == NULL || ((uint8_t)(uint64_t)v26 & 1) != 0) goto continue_b18;
            v27 = v26->f0x20_32;
            if ((v27 & 0x3fffff) != 0) {
                v26->f0x20_32 = v27 - 1;
                sub_141543270(v26);
            }
        continue_b18:
            v23 = v23 + 1;
            v19 = v19 + 56;
        } while (v23 < shadow_1);
    }
    return;
}
