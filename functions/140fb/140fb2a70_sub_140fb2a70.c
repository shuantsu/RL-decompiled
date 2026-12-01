/* sub_140fb2a70 @ 0x140fb2a70
 * 606 bytes, 39 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb2ae1 sub_14102e940
 *   0x140fb2b0d sub_14102f030
 *   0x140fb2b1e (indirect)
 *   0x140fb2b2b sub_140fe2f40
 *   0x140fb2b70 (indirect)
 *   0x140fb2b7b (indirect)
 *   0x140fb2b83 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb2bcc sub_14102e940
 *   0x140fb2bf8 sub_14102f030
 *   0x140fb2c09 (indirect)
 *   0x140fb2c16 sub_140fe2f40
 *   0x140fb2c5e (indirect)
 *   0x140fb2c69 (indirect)
 *   0x140fb2c71 void AK::MemoryMgr::Free(int, void*)
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i32@rax sub_140fb2a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb2a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb2a70_32 * */
    uint64_t f0x40_64; /* struct s_140fb2a70_32 * */
    uint64_t f0x48_64; /* struct s_140fb2a70_32 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb2a70_35 * */
    uint64_t f0x68_64; /* struct s_140fb2a70_35 * */
    uint64_t f0x70_64; /* struct s_140fb2a70_35 * */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2a70_0) == 136, "");

struct s_140fb2a70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb2a70_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb2a70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2a70_32) == 24, "");

struct s_140fb2a70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb2a70_34 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_140fef730_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2a70_33) == 72, "");

struct s_140fb2a70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2a70_34) == 54, "");

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb2a70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb2a70_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb2a70_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2a70_35) == 24, "");

struct s_140fb2a70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb2a70_37 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_140fef730_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2a70_36) == 72, "");

struct s_140fb2a70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2a70_37) == 54, "");

// 0x140fb2a70 sub_140fb2a70 (606 bytes)
// likely: the result (heuristic)
int32_t sub_140fb2a70(struct s_140fb2a70_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_140fb2a70_32 *v1, *v2, *v9;
    struct s_140fb2a70_33 *v3;
    struct s_140fb2a70_34 *v4, *v5, *v7, *v8, *v10;
    uint16_t v6, v17;
    uint32_t v11, v22;
    struct s_140fb2a70_35 *v12, *v13, *v20;
    struct s_140fb2a70_36 *v14;
    struct s_140fb2a70_37 *v15, *v16, *v18, *v19, *v21;
    uint32_t local_78;

    if ((uint32_t)(a4 - 2) > 1) {
        return 1;
    }
    v1 = (struct s_140fb2a70_32 *)a1->f0x38_64;
    v2 = NULL;
    while (v1 != NULL) {
        v3 = (struct s_140fb2a70_33 *)v1->f0x10_64;
        v4 = (struct s_140fb2a70_34 *)v3->f0x8_64;
        if (v4 != a2) {
            v2 = v1;
            v1 = (struct s_140fb2a70_32 *)v1->f0x0_64;
        } else {
            if ((uint32_t)a4 == 2) {
                if ((uint8_t)sub_14102e940(v4, a3, v3->f0x40_64) == 0) {
                    v2 = v1;
                    v1 = (struct s_140fb2a70_32 *)v1->f0x0_64;
                    continue;
                }
            }
            v5 = (struct s_140fb2a70_34 *)v3->f0x8_64;
            local_78 = 0;
            v6 = v5->f0x34_16;
            if (v6 == 1027) {
                v7 = (struct s_140fb2a70_34 *)v3->f0x8_64;
                VCALL(v7, 10)(v7, &local_78) /* likely */;
            } else if (v6 == 1283) {
                sub_14102f030(v5);
                v8 = (struct s_140fb2a70_34 *)v3->f0x8_64;
                VCALL(v8, 10)(v8, &local_78) /* likely */;
            }
            sub_140fe2f40(*(uint64_u *)&g_142517c18, v3->f0x30_32);
            v9 = (struct s_140fb2a70_32 *)v1->f0x0_64;
            if ((uint64_t)v1 != a1->f0x38_64) {
                v2->f0x0_64 = (uint64_t)v9;
            } else {
                a1->f0x38_64 = (uint64_t)v9;
            }
            if ((uint64_t)v1 == a1->f0x40_64) {
                a1->f0x40_64 = (uint64_t)v2;
            }
            v1->f0x0_64 = a1->f0x48_64;
            a1->f0x5c_32 = a1->f0x5c_32 - 1;
            a1->f0x48_64 = (uint64_t)v1;
            v10 = (struct s_140fb2a70_34 *)v3->f0x8_64;
            v11 = v10->f0x14_32;
            v10->f0x14_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v10, 3)(v10) /* likely */;
            }
            VCALL(v3, 1)(v3, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
            v1 = v9;
        }
    }
    v12 = (struct s_140fb2a70_35 *)a1->f0x60_64;
    if (v12 == NULL) {
        return 1;
    }
    v13 = NULL;
    do {
        v14 = (struct s_140fb2a70_36 *)v12->f0x10_64;
        v15 = (struct s_140fb2a70_37 *)v14->f0x8_64;
        if (v15 == a2) {
            if ((uint8_t)sub_14102e940(v15, a3, v14->f0x40_64) != 0) {
                v16 = (struct s_140fb2a70_37 *)v14->f0x8_64;
                local_78 = 0;
                v17 = v16->f0x34_16;
                if (v17 == 1027) {
                    v18 = (struct s_140fb2a70_37 *)v14->f0x8_64;
                    VCALL(v18, 10)(v18, &local_78) /* likely */;
                } else if (v17 == 1283) {
                    sub_14102f030(v16);
                    v19 = (struct s_140fb2a70_37 *)v14->f0x8_64;
                    VCALL(v19, 10)(v19, &local_78) /* likely */;
                }
                sub_140fe2f40(*(uint64_u *)&g_142517c18, v14->f0x30_32);
                v20 = (struct s_140fb2a70_35 *)v12->f0x0_64;
                if ((uint64_t)v12 != a1->f0x60_64) {
                    v13->f0x0_64 = (uint64_t)v20;
                } else {
                    a1->f0x60_64 = (uint64_t)v20;
                }
                if ((uint64_t)v12 == a1->f0x68_64) {
                    a1->f0x68_64 = (uint64_t)v13;
                }
                v12->f0x0_64 = a1->f0x70_64;
                a1->f0x84_32 = a1->f0x84_32 - 1;
                a1->f0x70_64 = (uint64_t)v12;
                v21 = (struct s_140fb2a70_37 *)v14->f0x8_64;
                v22 = v21->f0x14_32;
                v21->f0x14_32 = v22 - 1;
                if (v22 == 1) {
                    VCALL(v21, 3)(v21) /* likely */;
                }
                VCALL(v14, 1)(v14, 0) /* likely */;
                AK__MemoryMgr__Free(0) /* likely */;
                v12 = v20;
                continue;
            }
        }
        v13 = v12;
        v12 = (struct s_140fb2a70_35 *)v12->f0x0_64;
    } while (v12 != NULL);
    return 1;
}
