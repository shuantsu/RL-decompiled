/* beginFill @ 0x1414abef0
 * name: beginFill (registration table, likely)
 * registered (likely) as "beginFill" in the table at 0x1420177e0 (28 entries)
 * 362 bytes, 17 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414abf20 (indirect)
 *   0x1414abf89 sub_141533e10
 *   0x1414abfdc sub_141532de0
 *   0x1414ac045 sub_14152b640
 * tail calls:
 *   sub_1414e0b30
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void beginFill(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414abef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414abef0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414abef0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abef0_0) == 64, "");

struct s_1414abef0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414abef0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abef0_32) == 32, "");

struct s_1414abef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414abef0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abef0_33) == 232, "");

struct s_1414abef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abef0_34) == 110, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414abef0 beginFill (362 bytes)
// likely: that there is no result (heuristic)
void beginFill(struct s_1414abef0_0 *a1)
{
    struct s_1414abef0_32 *v1;
    struct s_1414abef0_34 *v2;
    struct s_1414abef0_33 *v3, *v8;
    uint32_t v4, v6, v7, v9;
    struct s_141533e10_0 *v5;
    struct s_141532de0_0 *v10;
    uint128_t v11;

    v1 = (struct s_1414abef0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414abef0_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x38_32 >= 1) {
        v3 = (struct s_1414abef0_33 *)a1->f0x30_64;
        v4 = a1->f0x3c_32;
        if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
            v5 = NULL;
        } else {
            v5 = (struct s_141533e10_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
        }
        v6 = (uint32_t)sub_141533e10(v5, v3) | 0xff000000;
        if ((int32_t)a1->f0x38_32 < 2) {
            v7 = v6;
        } else {
            v8 = (struct s_1414abef0_33 *)a1->f0x30_64;
            v9 = a1->f0x3c_32 - 1;
            if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
                v10 = NULL;
            } else {
                v10 = (struct s_141532de0_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
            }
            sub_141532de0(v10, v8, /*out xmm0*/ &v11);
            v7 = ((uint32_t)f32_to_i64_trunc(f32_max_x86(0.0f, f32_min_x86((float)as_f64((uint64_t)v11) * 255.0f / 100.0f, 255.0f))) << 24) | (v6 & 0xffffff);
        }
        sub_1414e0b30((void *)v2 + ((uint64_t)v2->f0x6d_8 << 2), v7); return;
    }
    sub_14152b640((void *)v2 + ((uint64_t)v2->f0x6d_8 << 2));
    return;
}
