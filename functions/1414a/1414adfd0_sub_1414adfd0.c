/* sub_1414adfd0 @ 0x1414adfd0
 * registered (likely) as "concat" in the table at 0x1420177e0 (28 entries)
 * 634 bytes, 21 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ae044 sub_141533150
 *   0x1414ae061 (indirect)
 *   0x1414ae08b (indirect)
 *   0x1414ae09b sub_1413619b0
 *   0x1414ae0c3 __security_check_cookie
 *   0x1414ae0f9 sub_1414f33d0
 *   0x1414ae103 sub_1413617f0
 *   0x1414ae111 sub_141532de0
 *   0x1414ae12c sub_141532de0
 *   0x1414ae14a sub_141532de0
 *   0x1414ae168 sub_141532de0
 *   0x1414ae186 sub_141532de0
 *   0x1414ae1a4 sub_141532de0
 *   0x1414ae1c2 sub_141532de0
 *   0x1414ae1e0 sub_141532de0
 *   0x1414ae1fb sub_1413619b0
 *   0x1414ae21f sub_1414e77a0
 *   0x1414ae240 sub_14150d4a0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018f50 "ColorTransform"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1414adfd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414adfd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414adfd0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adfd0_0) == 64, "");

struct s_1414adfd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adfd0_32) == 52, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414adfd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adfd0_33) == 40, "");

// 0x1414adfd0 sub_1414adfd0 (634 bytes)
// likely: that there is no result (heuristic)
void sub_1414adfd0(struct s_1414adfd0_0 *a1)
{
    struct s_1414adfd0_32 *v1, *v11, *v13, *v15, *v17, *v19, *v21, *v23;
    uint32_t v2;
    struct s_141533150_0 *v3;
    struct s_1414adfd0_33 *v4;
    void *v5, *v6;
    uint64_t v7, v8, v9, v25, v26;
    uint128_t v10, v12, v14, v16, v18, v20, v22, v24;
    uint8_t local_158[32];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];
    uint64_t local_18;

    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_158;
    if ((int32_t)a1->f0x38_32 < 1) {
        __security_check_cookie(local_18 ^ (uint64_t)local_158) /* likely */;
        return;
    }
    v1 = (struct s_1414adfd0_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141533150_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    v4 = (struct s_1414adfd0_33 *)sub_141533150(v3, v1);
    if (v4 == NULL) {
        __security_check_cookie(local_18 ^ (uint64_t)local_158) /* likely */;
        return;
    }
    v5 = (void *)a1->f0x10_64;
    if (v5 != NULL) {
        if ((uint32_t)VCALL(v5, 2)(v5) /* likely */ == 18) {
            v6 = (void *)a1->f0x10_64;
            v7 = v6 == NULL ? 0 : (uint64_t)v6 - 32;
            if ((uint32_t)VCALL(&v4->f0x20_64, 2)((void *)v4 + 32) /* likely */ != 18) {
                v8 = (uint64_t)local_118;
                v9 = 8;
                do {
                    *(uint8_t *)v8 = 0;
                    v8 = v8 + 32;
                    v9 = v9 - 1;
                } while (v9 != 0);
                sub_1414f33d0(a1->f0x30_64, v4, local_118) /* likely */;
                sub_1413617f0(&local_138);
                sub_141532de0(local_118, a1->f0x30_64, /*out xmm0*/ &v10);
                v11 = (struct s_1414adfd0_32 *)a1->f0x30_64;
                local_138 = as_u32((float)as_f64((uint64_t)v10));
                sub_141532de0(local_f8, v11, /*out xmm0*/ &v12);
                v13 = (struct s_1414adfd0_32 *)a1->f0x30_64;
                local_134 = as_u32((float)as_f64((uint64_t)v12));
                sub_141532de0(local_d8, v13, /*out xmm0*/ &v14);
                v15 = (struct s_1414adfd0_32 *)a1->f0x30_64;
                local_130 = as_u32((float)as_f64((uint64_t)v14));
                sub_141532de0(local_b8, v15, /*out xmm0*/ &v16);
                v17 = (struct s_1414adfd0_32 *)a1->f0x30_64;
                local_12c = as_u32((float)as_f64((uint64_t)v16));
                sub_141532de0(local_98, v17, /*out xmm0*/ &v18);
                v19 = (struct s_1414adfd0_32 *)a1->f0x30_64;
                local_128 = as_u32((float)as_f64((uint64_t)v18));
                sub_141532de0(local_78, v19, /*out xmm0*/ &v20);
                v21 = (struct s_1414adfd0_32 *)a1->f0x30_64;
                local_124 = as_u32((float)as_f64((uint64_t)v20));
                sub_141532de0(local_58, v21, /*out xmm0*/ &v22);
                v23 = (struct s_1414adfd0_32 *)a1->f0x30_64;
                local_120 = as_u32((float)as_f64((uint64_t)v22));
                sub_141532de0(local_38, v23, /*out xmm0*/ &v24);
                local_11c = as_u32((float)as_f64((uint64_t)v24));
                sub_1413619b0(v7 + 112, &local_138);
                v25 = (uint64_t)&local_18;
                v26 = 8;
                do {
                    v25 = v25 - 32;
                    if (*(uint8_t *)v25 >= 5) {
                        sub_1414e77a0(v25);
                    }
                    v26 = v26 - 1;
                } while (v26 != 0);
            } else {
                sub_1413619b0(v7 + 112, (void *)v4 + 112);
            }
            __security_check_cookie(local_18 ^ (uint64_t)local_158) /* likely */;
            return;
        }
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "ColorTransform") /* likely */;
    __security_check_cookie(local_18 ^ (uint64_t)local_158) /* likely */;
    return;
}
