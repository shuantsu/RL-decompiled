/* globalToLocal @ 0x1414a7350
 * name: globalToLocal (registration table, likely)
 * registered (likely) as "globalToLocal" in the table at 0x142017830 (20 entries)
 * 643 bytes, 22 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a7374 sub_1414e77a0
 *   0x1414a739a (indirect)
 *   0x1414a7402 sub_141533300
 *   0x1414a743a (indirect)
 *   0x1414a745d (indirect)
 *   0x1414a748d sub_141532de0
 *   0x1414a74a1 sub_141532de0
 *   0x1414a74d2 sub_1413cce30
 *   0x1414a752e (indirect)
 *   0x1414a753c sub_1414e77a0
 *   0x1414a7582 (indirect)
 *   0x1414a7598 sub_1414e77a0
 *   0x1414a75a7 sub_1414e77a0
 *   0x1414a75b6 sub_1414e77a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void globalToLocal(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a7350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a7350_32 * */
    uint64_t f0x10_64; /* struct s_1414a7350_33 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a7350_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7350_0) == 64, "");

struct s_1414a7350_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7350_32) == 1, "");

struct s_1414a7350_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1413cce30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7350_33) == 32, "");

struct s_1414a7350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1413cce30_0 * */
    uint64_t f0xe8_64; /* struct s_1414a7350_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7350_34) == 240, "");

struct s_1413cce30_0; /* likely: accessed elsewhere (types.h) */

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a7350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a7350_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7350_35) == 48, "");

struct s_1414a7350_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7350_36) == 32, "");

struct s_1414a7350_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7350_37) == 8, "");

// 0x1414a7350 globalToLocal (643 bytes)
// likely: that there is no result (heuristic)
void globalToLocal(struct s_1414a7350_0 *a1)
{
    struct s_1414a7350_32 *v1;
    struct s_1414a7350_33 *v2;
    struct s_1413cce30_0 *v3;
    struct s_1414a7350_34 *v4;
    uint32_t v5, v11, v12, v16;
    struct s_141533300_0 *v6;
    void *v7, *v14, *v17;
    uint128_t v8, v9;
    struct s_1414a7350_37 *v10;
    struct s_1414a7350_35 *v13, *v15;
    uint8_t local_88;
    uint8_t local_68;
    uint8_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    v1 = (struct s_1414a7350_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414a7350_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 2) {
            v3 = NULL;
        } else {
            v3 = (struct s_1413cce30_0 *)v2->f0x18_64;
        }
    } else {
        v3 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v3 == NULL || (int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414a7350_34 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533300_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v7 = (void *)sub_141533300(v6, v4);
    if (v7 == NULL) {
        return;
    }
    local_68 = 0;
    local_88 = 0;
    VCALL(v7, 11)(v7, (void *)v4 + 232, *(uint64_u *)(*(uint64_u *)(v4->f0xe8_64 + 40) + 24) + 1344, &local_68) /* likely */;
    VCALL(v7, 11)(v7, (void *)v4 + 232, *(uint64_u *)(*(uint64_u *)(v4->f0xe8_64 + 40) + 24) + 1352, &local_88) /* likely */;
    if ((uint8_t)(local_68 - 3) <= 1) {
        if ((uint8_t)(local_88 - 3) <= 1) {
            sub_141532de0(&local_88, a1->f0x30_64, /*out xmm0*/ &v8);
            sub_141532de0(&local_68, a1->f0x30_64, /*out xmm0*/ &v9);
            shadow_1_4 = as_u32((float)as_f64((uint64_t)v8) * 20.0f);
            shadow_1 = as_u32((float)as_f64((uint64_t)v9) * 20.0f);
            v10 = (struct s_1414a7350_37 *)sub_1413cce30(v3, &shadow_0, &shadow_1);
            local_48 = 3;
            v11 = v10->f0x0_32;
            v12 = v10->f0x4_32;
            shadow_1 = v11;
            shadow_1_4 = v12;
            v13 = (struct s_1414a7350_35 *)v4->f0xe8_64;
            v14 = *(ptr_u *)v7;
            shadow_0 = 0;
            local_40 = as_u64(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v11)) * 0.05);
            VTCALL(v14, 10)(v7, (void *)v4 + 232, *(uint64_u *)(v13->f0x28_64 + 24) + 1344, &local_48, &shadow_0) /* likely */;
            if (local_48 >= 5) {
                sub_1414e77a0(&local_48);
            }
            v15 = (struct s_1414a7350_35 *)v4->f0xe8_64;
            v16 = shadow_1_4;
            v17 = *(ptr_u *)v7;
            local_48 = 3;
            shadow_0 = 0;
            local_40 = as_u64(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v16)) * 0.05);
            VTCALL(v17, 10)(v7, (void *)v4 + 232, *(uint64_u *)(v15->f0x28_64 + 24) + 1352, &local_48, &shadow_0) /* likely */;
            if (local_48 >= 5) {
                sub_1414e77a0(&local_48);
            }
        }
    }
    if (local_88 >= 5) {
        sub_1414e77a0(&local_88);
    }
    if (local_68 >= 5) {
        sub_1414e77a0(&local_68);
    }
    return;
}
