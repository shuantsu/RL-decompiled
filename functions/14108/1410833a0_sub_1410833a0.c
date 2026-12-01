/* sub_1410833a0 @ 0x1410833a0
 * 476 bytes, 32 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141083426 sub_141083d70
 *   0x14108343f sub_141083580
 *   0x141083463 (indirect)
 *   0x14108349e sub_14104b1e0
 *   0x1410834e0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141083516 sub_141083d70
 *   0x14108352b sub_1410839f0
 *   0x141083538 void AK::MemoryMgr::Free(int, void*)
 *   0x141083555 sub_1410839f0
 * structure: 17 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410833a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410833a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410833a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1410833a0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410833a0_0) == 64, "");

struct s_1410833a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1410833a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410833a0_32) == 16, "");

struct s_1410833a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410833a0_33) == 48, "");

// 0x1410833a0 sub_1410833a0 (476 bytes)
// likely: the result (heuristic)
int32_t sub_1410833a0(struct s_1410833a0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_1410833a0_32 *v1, *v4;
    uint32_t v2, v6, v9, v11, v13;
    uint64_t v3, v7, v10, v12, v14;
    struct s_1410833a0_33 *v5;
    void *v8, *v15;

    v1 = (struct s_1410833a0_32 *)a1->f0x30_64;
    v2 = a1->f0x38_32;
    v3 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 != v3) {
        v4 = v1;
        for (;;) {
            if (v4->f0x0_32 == a2) break;
            v4 = (void *)v4 + 16;
            if ((uint64_t)v4 == v3) {
                for (;;) {
                    if (v1->f0x0_32 == a2) goto L_b16;
                    v1 = (void *)v1 + 16;
                    if ((uint64_t)v1 == v3) goto L_b16;
                }
            }
        }
        v5 = (struct s_1410833a0_33 *)v4->f0x8_64;
        if (v5->f0x8_64 != 0) {
            v6 = 1;
            goto L_b11;
        }
        v7 = sub_141083d70(v5, a1);
        if ((uint32_t)v7 != 1) {
            return v7;
        }
        v6 = v7;
        goto L_b11;
    }
L_b16:
    v8 = (uint64_t)v1 == v3 ? NULL : (void *)v1 + 8;
    if (v8 == NULL) {
        v9 = a1->f0x3c_32;
        if (v2 >= v9) {
            if (v9 == 0) {
                v10 = 1;
            } else {
                v10 = (v9 >> 1) + v9;
            }
            if ((uint8_t)sub_14104b1e0((void *)a1 + 48, v10) == 0) {
                sub_1410839f0((void *)a1 + 48, a2);
                return 52;
            }
        }
        if (v2 >= a1->f0x3c_32) {
            sub_1410839f0((void *)a1 + 48, a2);
            return 52;
        }
        v11 = a1->f0x38_32;
        a1->f0x38_32 = v11 + 1;
        v12 = ((uint64_t)v11 << 4) + a1->f0x30_64;
        if (v12 != 0) {
            *(uint32_u *)v12 = a2;
            v8 = (void *)(v12 + 8);
        }
        if (v8 == NULL) {
            sub_1410839f0((void *)a1 + 48, a2);
            return 52;
        }
    }
    v5 = (struct s_1410833a0_33 *)AK__MemoryMgr__Malloc(16, 48) /* likely */;
    if (v5 == NULL) {
        *(uint64_u *)v8 = 0;
        sub_1410839f0((void *)a1 + 48, a2);
        return 52;
    }
    v5->f0x0_32 = 0;
    v5->f0x8_64 = 0;
    v5->f0x10_64 = 0;
    v5->f0x18_32 = 0;
    v5->f0x1c_8 = 0;
    v5->f0x20_32 = 1;
    v5->f0x28_64 = 0;
    *(ptr_u *)v8 = v5;
    v5->f0x0_32 = a2;
    v13 = (uint32_t)sub_141083d70(v5, a1);
    if (v13 != 1) {
        sub_1410839f0((void *)a1 + 48, a2);
        AK__MemoryMgr__Free(16) /* likely */;
        return (uint64_t)v13;
    }
    v6 = 1;
L_b11:
    v14 = sub_141083580(v5, a3, a4);
    v15 = (void *)v5->f0x8_64;
    if (v15 != NULL && (uint32_t)v14 == 1) {
        VCALL(v15, 48)(v15, 0, 0) /* likely */;
    }
    return (uint64_t)((uint32_t)v14 == 3 ? v6 : (uint32_t)v14);
}
