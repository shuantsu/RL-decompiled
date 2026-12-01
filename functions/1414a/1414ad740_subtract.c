/* subtract @ 0x1414ad740
 * name: subtract (registration table, likely)
 * registered (likely) as "subtract" in the table at 0x142017ad0 (3 entries)
 * 544 bytes, 18 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ad76c (indirect)
 *   0x1414ad77d class_14201a758::class_14201a758 (8)
 *   0x1414ad7d9 sub_141533150
 *   0x1414ad7fa (indirect)
 *   0x1414ad81a sub_1414fd200
 *   0x1414ad82b sub_1414f3690
 *   0x1414ad876 sub_14152bf30
 *   0x1414ad892 sub_14150d4a0
 *   0x1414ad8db (indirect)
 *   0x1414ad91a (indirect)
 *   0x1414ad925 sub_141522040
 * tail calls:
 *   sub_14151f780
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142019908 "Point"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x1425307d0 g_1425307d0 arg
 *   0x1425307f0 g_1425307f0 arg
 * interface:
 *   signature: void subtract(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ad740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ad740_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad740_0) == 64, "");

struct s_1414ad740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414ad740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad740_32) == 240, "");

struct s_1414ad740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ad740_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad740_33) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f3690_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ad740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad740_34) == 32, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ad740 subtract (544 bytes)
// likely: that there is no result (heuristic)
void subtract(struct s_1414ad740_0 *a1)
{
    void *v1, *v8, *v9, *v13, *v15;
    struct class_14201a758 *v2;
    struct class_14201a758 *v3;
    struct s_1414ad740_32 *v4, *v10, *v12;
    uint32_t v5, v16;
    struct s_141533150_0 *v6;
    struct s_1414f3690_1 *v7;
    double v11;
    struct s_1414ad740_33 *v14;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v2 = (struct class_14201a758 *)VCALL(v1, 10)(v1, 104, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14201a758 *)class_14201a758__ctor_8(v2, a1->f0x30_64);
    }
    if ((int32_t)a1->f0x38_32 >= 1) {
        v4 = (struct s_1414ad740_32 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141533150_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        v7 = (struct s_1414f3690_1 *)sub_141533150(v6, v4);
        if (v7 != NULL) {
            v8 = (void *)a1->f0x10_64;
            if (v8 != NULL) {
                if ((uint32_t)VCALL(v8, 2)(v8) /* likely */ == 16) {
                    v9 = (void *)a1->f0x10_64;
                    sub_1414fd200(v9 == NULL ? 0 : (uint64_t)v9 - 32, a1->f0x30_64, &local_28);
                    sub_1414f3690(a1->f0x30_64, v7, &local_18);
                    v10 = (struct s_1414ad740_32 *)a1->f0x30_64;
                    v11 = as_f64((uint64_t)((uint128_t)local_10 ^ u128(0x8000000000000000, 0x8000000000000000)));
                    local_28 = as_u64(as_f64(local_28) + as_f64(local_18 ^ 0x8000000000000000));
                    local_20 = as_u64(as_f64(local_20) + v11);
                    sub_14152bf30(v3, v10, &local_28);
                    sub_141522040(a1->f0x8_64, v3);
                    goto L_b13;
                }
            }
            sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Point") /* likely */;
            goto L_b13;
        }
    }
    v12 = (struct s_1414ad740_32 *)a1->f0x30_64;
    v13 = (void *)v3->f0x20_64;
    shadow_0 = 0;
    VTCALL(v13, 10)((void *)v3 + 32, (void *)v12 + 232, *(uint64_u *)(*(uint64_u *)(v12->f0xe8_64 + 40) + 24) + 1344, &g_1425307d0, &shadow_0) /* likely */;
    v14 = (struct s_1414ad740_33 *)v12->f0xe8_64;
    v15 = (void *)v3->f0x20_64;
    shadow_0 = 0;
    VTCALL(v15, 10)((void *)v3 + 32, (void *)v12 + 232, *(uint64_u *)(v14->f0x28_64 + 24) + 1352, &g_1425307f0, &shadow_0) /* likely */;
    sub_141522040(a1->f0x8_64, v3);
L_b13:
    if (v3 != NULL) {
        v16 = v3->f0x18_32;
        if ((v16 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v16 - 1;
            sub_14151f780(v3); return;
        }
    }
    return;
}
