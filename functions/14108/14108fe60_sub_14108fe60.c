/* sub_14108fe60 @ 0x14108fe60
 * 399 bytes, 34 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108feb9 sub_14108d8d0
 *   0x14108fef3 sub_1410908c0
 *   0x14108ff1a sub_14108db60
 *   0x14108ff45 sub_1410958f0
 *   0x14108ff88 sub_14108c430
 *   0x14108ffaf (indirect)
 *   0x14108ffb6 void AK::MemoryMgr::Free(int, void*)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14108fe60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14108ecb0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14108fe60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* struct s_14108fe60_33 * */
            uint64_t f0x20_64; /* struct s_14108fe60_32 * */
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[12];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[8];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint16_t f0x48_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fe60_0) == 74, "");

struct s_14108fe60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fe60_32) == 99, "");

struct s_14108fe60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14108fe60_33 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fe60_33) == 40, "");

// 0x14108fe60 sub_14108fe60 (399 bytes)
// likely: that there is no result (heuristic)
void sub_14108fe60(struct s_14108fe60_0 *a1, uint64_t a2, uint32_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1, v9;
    uint64_t v2;
    struct s_14108fe60_32 *v3, *v8;
    int64_t v4;
    uint16_t v5;
    int32_t v6, v7;
    struct s_14108fe60_33 *v10, *v11, *v12, *v13, *v14;

    v1 = a5;
    v2 = a2 - a1->f0x8_64;
    v3 = (struct s_14108fe60_32 *)a1->f0x20_64;
    v4 = a3 + v2;
    if (v3 != NULL) {
        v5 = a1->f0x48_16;
        if (((uint8_t)v5 & 1) == 0) {
            if (v1 != 0 && (v3->f0x62_8 & 1) != 0 && ((uint8_t)v5 & 4) == 0) {
                sub_1410908c0(a1, (uint32_t)v2);
                v3 = (struct s_14108fe60_32 *)a1->f0x20_64;
            }
        } else {
            v6 = a1->f0x2c_32;
            if ((int32_t)v2 <= v6 && v4 > v6) {
                if (v1 != 0) {
                    a1->f0x48_16 = v5 | 4;
                    a1->f0x48_16 = a1->f0x48_16 & 0xfffe;
                    v3 = (struct s_14108fe60_32 *)a1->f0x20_64;
                } else {
                    sub_14108d8d0(v3, (void *)a1 + 48);
                    a1->f0x48_16 = a1->f0x48_16 & 0xfffe;
                    v3 = (struct s_14108fe60_32 *)a1->f0x20_64;
                }
            }
        }
        if ((a1->f0x48_8 & 2) != 0) {
            v7 = a1->f0x3c_32;
            if (v4 > v7) {
                if ((int32_t)v2 <= v7) {
                    sub_14108db60(v3, (void *)a1 + 64, v7 - (uint32_t)v2) /* likely */;
                    a1->f0x48_16 = a1->f0x48_16 & 0xfffd;
                }
            }
        }
        v8 = (struct s_14108fe60_32 *)a1->f0x20_64;
        if (v8 != NULL) {
            v9 = v8->f0x62_8;
            if ((v9 & 3) != 0 && (v9 & 0x10) == 0) {
                sub_1410958f0(v8, (uint32_t)v2, a3, a4);
            }
        }
    }
    v10 = (struct s_14108fe60_33 *)a1->f0x18_64;
    if (v10 == NULL) {
        return;
    }
    v11 = NULL;
    v12 = NULL;
    v13 = NULL;
    do {
        if (v4 <= (int64_t)v10->f0x8_64) {
            v11 = v10;
            v10 = (struct s_14108fe60_33 *)v10->f0x10_64;
        } else {
            if (v10->f0x18_32 == 1) {
                sub_14108c430(v10->f0x20_64);
                v13 = v11;
            }
            v14 = (struct s_14108fe60_33 *)v10->f0x10_64;
            if ((uint64_t)v10 != a1->f0x18_64) {
                v12->f0x10_64 = (uint64_t)v14;
            } else {
                a1->f0x18_64 = (uint64_t)v14;
            }
            VCALL(v10, 0)(v10, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
            v11 = v13;
            v10 = v14;
        }
        v12 = v11;
        v13 = v11;
    } while (v10 != NULL);
    return;
}
