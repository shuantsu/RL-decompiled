/* swapDepths @ 0x1414a5a30
 * name: swapDepths (registration table, likely)
 * registered (likely) as "swapDepths" in the table at 0x1420177e0 (28 entries)
 * 478 bytes, 27 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a5a5a (indirect)
 *   0x1414a5af7 sub_141532de0
 *   0x1414a5b2f sub_1413cc670
 *   0x1414a5b42 sub_1414f0980
 *   0x1414a5b5f sub_1413cc670
 *   0x1414a5b72 sub_1414f0980
 *   0x1414a5b9c (indirect)
 *   0x1414a5bb2 (indirect)
 *   0x1414a5bcd sub_141460070
 *   0x1414a5bd9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1414a5beb (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void swapDepths(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a5a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414a5a30_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a5a30_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5a30_0) == 64, "");

struct s_1414a5a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414a5a30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5a30_32) == 32, "");

struct s_1414a5a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414a5a30_34 * */
    uint8_t _pad_0xe8[8];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[141];
    uint8_t f0x17e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5a30_33) == 383, "");

struct s_1414a5a30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1414a5a30_35 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5a30_34) == 108, "");

struct s_1414a5a30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5a30_35) == 8, "");

struct s_1414a5a30_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5a30_36) == 1, "");

struct s_1414a5a30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5a30_37) == 64, "");

// 0x1414a5a30 swapDepths (478 bytes)
// likely: that there is no result (heuristic)
void swapDepths(struct s_1414a5a30_0 *a1)
{
    struct s_1414a5a30_32 *v1;
    struct s_1414a5a30_34 *v2, *v7, *v9;
    uint32_t v3, v11, v13, v14, v15;
    struct s_1414a5a30_35 *v4;
    struct s_1414a5a30_33 *v5, *v10;
    struct s_1414a5a30_36 *v6;
    struct s_1414a5a30_37 *v8;
    uint128_t v12;

    v1 = (struct s_1414a5a30_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ - 2 > 3) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414a5a30_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v3 = a1->f0x3c_32;
    v4 = (struct s_1414a5a30_35 *)v2->f0x38_64;
    v5 = (struct s_1414a5a30_33 *)a1->f0x30_64;
    if (v3 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_1414a5a30_36 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    v7 = ((uint8_t)(v2->f0x6a_16 >> 10) & 1) != 0 ? v2 : NULL;
    if ((uint8_t)(v6->f0x0_8 - 3) > 1) {
        if (v7 == NULL) {
            v8 = (struct s_1414a5a30_37 *)sub_1414f0980(v5, v6);
        } else {
            v9 = (struct s_1414a5a30_34 *)v5->f0xe0_64;
            v5->f0x17e_8 = v5->f0x17e_8 & 0xfd;
            v5->f0xe0_64 = (uint64_t)v7;
            v5->f0xf0_8 = (uint8_t)sub_1413cc670(v7);
            v8 = (struct s_1414a5a30_37 *)sub_1414f0980(a1->f0x30_64, v6);
            v10 = (struct s_1414a5a30_33 *)a1->f0x30_64;
            v10->f0x17e_8 = v10->f0x17e_8 & 0xfd;
            v10->f0xe0_64 = (uint64_t)v9;
            v10->f0xf0_8 = (uint8_t)sub_1413cc670(v9);
        }
        if (v8 == NULL || (void *)v8 == v2 || (uint64_t)v4 != v8->f0x38_64) {
            return;
        }
        v11 = v8->f0x2c_32;
    } else {
        sub_141532de0(v6, v5, /*out xmm0*/ &v12);
        v13 = f64_to_i32_trunc(as_f64((uint64_t)v12)) + 0x4000;
        if (v13 > 0x7efffffd) {
            return;
        }
        v11 = v13;
        v8 = NULL;
    }
    if ((int32_t)v2->f0x2c_32 >= 0) {
        VCALL(v2, 53)(v2, 0) /* likely */;
        if (v4 != NULL) {
            v14 = v2->f0x2c_32;
            v15 = (uint32_t)VCALL(v4, 108)(v4) /* likely */;
            if ((uint8_t)sub_141460070((void *)v4 + 216, v4, v14, v11, v15) != 0) {
                AK__TempAlloc__DumpTempAllocsToFile();
                if (v8 != NULL) {
                    VCALL(v8, 53)(v8, 0) /* likely */;
                }
            }
        }
    }
    return;
}
