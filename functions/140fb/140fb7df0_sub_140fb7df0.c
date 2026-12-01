/* sub_140fb7df0 @ 0x140fb7df0
 * 494 bytes, 36 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb7e75 sub_14102f030
 *   0x140fb7e86 (indirect)
 *   0x140fb7e93 sub_140fe2f40
 *   0x140fb7ed8 (indirect)
 *   0x140fb7ee3 (indirect)
 *   0x140fb7eeb void AK::MemoryMgr::Free(int, void*)
 *   0x140fb7f35 sub_14102f030
 *   0x140fb7f46 (indirect)
 *   0x140fb7f53 sub_140fe2f40
 *   0x140fb7f95 (indirect)
 *   0x140fb7fa0 (indirect)
 *   0x140fb7fa8 void AK::MemoryMgr::Free(int, void*)
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i32@rax sub_140fb7df0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_32 */

struct s_140fb7df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb7df0_34 * */
    uint64_t f0x40_64; /* struct s_140fb7df0_34 * */
    uint64_t f0x48_64; /* struct s_140fb7df0_34 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb7df0_32 * */
    uint64_t f0x68_64; /* struct s_140fb7df0_32 * */
    uint64_t f0x70_64; /* struct s_140fb7df0_32 * */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7df0_0) == 136, "");

struct s_140fb7df0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb7df0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7df0_32) == 24, "");

struct s_140fb7df0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7df0_33) == 54, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7df0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb7df0_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7df0_34) == 24, "");

// 0x140fb7df0 sub_140fb7df0 (494 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_140fb7df0(struct s_140fb7df0_0 *a1, struct class_141f17508 *a2, uint64_t a3)
{
    struct s_140fb7df0_32 *v1, *v2, *v3;
    struct s_140fb7df0_33 *v4, *v6, *v7, *v9, *v14, *v16, *v17, *v19;
    uint16_t v5, v15;
    uint64_t v8, v18;
    uint32_t v10, v20;
    struct s_140fb7df0_34 *v11, *v12, *v13;
    uint32_t local_68;

    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_140fb7df0_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = NULL;
        while ((uint64_t)a2 != v1->f0x10_64) {
            v3 = (struct s_140fb7df0_32 *)v1->f0x0_64;
            if (v3 == NULL) goto L_b18;
            v2 = v1;
            v1 = v3;
        }
        v4 = (struct s_140fb7df0_33 *)a2->f0x8_64;
        local_68 = 0;
        v5 = v4->f0x34_16;
        if (v5 == 1027) {
            v6 = (struct s_140fb7df0_33 *)a2->f0x8_64;
            VCALL(v6, 10)(v6, &local_68, a3) /* likely */;
        } else if (v5 == 1283) {
            sub_14102f030(v4);
            v7 = (struct s_140fb7df0_33 *)a2->f0x8_64;
            VCALL(v7, 10)(v7, &local_68, a3) /* likely */;
        }
        sub_140fe2f40(*(uint64_u *)&g_142517c18, a2->f0x30_32);
        v8 = v1->f0x0_64;
        if ((uint64_t)v1 != a1->f0x60_64) {
            v2->f0x0_64 = v8;
        } else {
            a1->f0x60_64 = v8;
        }
        if ((uint64_t)v1 == a1->f0x68_64) {
            a1->f0x68_64 = (uint64_t)v2;
        }
        v1->f0x0_64 = a1->f0x70_64;
        a1->f0x84_32 = a1->f0x84_32 - 1;
        a1->f0x70_64 = (uint64_t)v1;
        v9 = (struct s_140fb7df0_33 *)a2->f0x8_64;
        v10 = v9->f0x14_32;
        v9->f0x14_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 3)(v9) /* likely */;
        }
        a2->vt->vf1_deleting_dtor(a2, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
    }
L_b18:
    v11 = (struct s_140fb7df0_34 *)a1->f0x38_64;
    if (v11 == NULL) {
        return 1;
    }
    v12 = NULL;
    while ((uint64_t)a2 != v11->f0x10_64) {
        v13 = (struct s_140fb7df0_34 *)v11->f0x0_64;
        if (v13 == NULL) {
            return 1;
        }
        v12 = v11;
        v11 = v13;
    }
    v14 = (struct s_140fb7df0_33 *)a2->f0x8_64;
    local_68 = 0;
    v15 = v14->f0x34_16;
    if (v15 == 1027) {
        v16 = (struct s_140fb7df0_33 *)a2->f0x8_64;
        VCALL(v16, 10)(v16, &local_68) /* likely */;
    } else if (v15 == 1283) {
        sub_14102f030(v14);
        v17 = (struct s_140fb7df0_33 *)a2->f0x8_64;
        VCALL(v17, 10)(v17, &local_68) /* likely */;
    }
    sub_140fe2f40(*(uint64_u *)&g_142517c18, a2->f0x30_32);
    v18 = v11->f0x0_64;
    if ((uint64_t)v11 != a1->f0x38_64) {
        v12->f0x0_64 = v18;
    } else {
        a1->f0x38_64 = v18;
    }
    if ((uint64_t)v11 == a1->f0x40_64) {
        a1->f0x40_64 = (uint64_t)v12;
    }
    v11->f0x0_64 = a1->f0x48_64;
    a1->f0x5c_32 = a1->f0x5c_32 - 1;
    a1->f0x48_64 = (uint64_t)v11;
    v19 = (struct s_140fb7df0_33 *)a2->f0x8_64;
    v20 = v19->f0x14_32;
    v19->f0x14_32 = v20 - 1;
    if (v20 == 1) {
        VCALL(v19, 3)(v19) /* likely */;
    }
    a2->vt->vf1_deleting_dtor(a2, 0) /* likely */;
    AK__MemoryMgr__Free(0) /* likely */;
    return 1;
}
