/* class_142012700::vf8 @ 0x1413f81d0
 * name: class_142012700::vf8 (vtable); C name class_142012700__vf8
 * 677 bytes, 32 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f822c sub_141373e20
 *   0x1413f827f (indirect)
 *   0x1413f8298 (indirect)
 *   0x1413f82aa class_1420127d0::class_1420127d0 (2)
 *   0x1413f82c6 (indirect)
 *   0x1413f82dc (indirect)
 *   0x1413f82ff (indirect)
 *   0x1413f8312 class_1420127d0::class_1420127d0 (3)
 *   0x1413f832e (indirect)
 *   0x1413f8340 (indirect)
 *   0x1413f834b (indirect)
 *   0x1413f8363 sub_14135f700
 *   0x1413f8375 (indirect)
 *   0x1413f838a (indirect)
 *   0x1413f839e sub_14135f680
 *   0x1413f83ac sub_14135f700
 *   0x1413f840b (indirect)
 *   0x1413f841f sub_1413f8480
 *   0x1413f8447 (indirect)
 *   0x1413f844f class_141dfa7f0::~class_141dfa7f0
 * structure: 18 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c598 g_14200c598 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012700 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x142012700 vtable_142012700 [code]
 * interface:
 *   signature: i8@rax class_142012700__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012700; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x38_64, f0x40_64, f0x50_64, f0x58_64 */

struct s_1413f8480_2; /* likely: accessed elsewhere (types.h) */

struct class_1420127d0; /* likely: a class, its layout is in types.h; fields used here: f0x3f0_8 */

struct s_1413f81d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413f81d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f81d0_32) == 48, "");

struct s_1413f81d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f81d0_33) == 65, "");

// 0x1413f81d0 class_142012700__vf8 (677 bytes)
// likely: the result (heuristic)
int8_t class_142012700__vf8(struct class_142012700 *this, struct s_1413f8480_2 *a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    uint64_t v2, v3, v4, v10, v11, v13, v15, v20;
    struct class_1420127d0 *v5;
    void *v6, *v9, *v16, *v17, *v21, *v22, *v24;
    struct class_1420127d0 *v7;
    uint8_t v8;
    struct class_1420127d0 *v12;
    struct s_1413f81d0_33 *v14, *v18, *v19;
    uint32_t v23;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30;

    v1 = this->f0x40_64;
    v2 = this->f0x38_64;
    local_58 = (uint64_t)&g_141dfa7f0;
    local_50 = 1;
    local_58 = (uint64_t)&g_14200c598;
    sub_141373e20(&local_48, (void *)this + 80);
    v3 = this->f0x50_64 & 0xfffffffffffffffc;
    local_40 = v2;
    local_38 = v1;
    local_34 = 0;
    if ((*(uint64_u *)v3 & 0x7fffffffffffffff) == 0) {
        local_30 = 0;
    } else if (v2 == 0) {
        local_30 = 0;
    } else {
        local_30 = 1;
        if (v1 <= 0) {
            local_30 = 0;
        }
    }
    v4 = this->f0x58_64 & 0xfffffffffffffffc;
    if (v4 == 0) {
        if ((uint8_t)VCALL(&local_58, 2)(&local_58) /* likely */ == 0) {
            v5 = (void *)this + 80;
        } else {
            v6 = *(ptr_u *)&g_14251f348;
            v7 = (struct class_1420127d0 *)VCALL(v6, 10)(v6, 1016, 0) /* likely */;
            if (v7 == NULL) {
                v5 = (void *)this + 80;
            } else {
                v5 = (struct class_1420127d0 *)class_1420127d0__ctor_2(v7, 0, &local_58);
                if (v5 != NULL) {
                    if ((v5->f0x3f0_8 & 4) != 0) {
                        if ((uint8_t)v5->vt->vf10(v5) /* likely */ == 0) goto L_b28;
                    }
                    v5->vt->vf0(v5, 1) /* likely */;
                }
            }
        }
        v8 = 0;
        goto L_b29;
    }
    v9 = *(ptr_u *)&g_14251f348;
    v10 = *(uint64_u *)(v4 + 24);
    v11 = *(uint64_u *)(v4 + 16);
    v12 = (struct class_1420127d0 *)VCALL(v9, 10)(v9, 1016, 0) /* likely */;
    if (v12 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct class_1420127d0 *)class_1420127d0__ctor_3(v12, 0, v11, v10);
        if (v5 != NULL) {
            if ((v5->f0x3f0_8 & 4) != 0) {
                if ((uint8_t)v5->vt->vf10(v5) /* likely */ == 0) goto L_b18;
            }
            v5->vt->vf0(v5, 1) /* likely */;
            v5 = NULL;
        }
    }
L_b18:
    v13 = v5->vt->vf9(v5) /* likely */ + 40;
    v14 = *(ptr_u *)v13;
    if (v14 != NULL) {
        v15 = v14->f0x38_64;
        if (v15 != 0) {
            sub_14135f700(v15);
        }
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v14) /* likely */;
    }
    v17 = *(ptr_u *)&g_14251f348;
    v18 = (struct s_1413f81d0_33 *)VCALL(v17, 10)(v17, 2120, 0) /* likely */;
    if (v18 == NULL) {
        v19 = NULL;
        *(ptr_u *)v13 = v19;
    } else {
        v18->f0x38_64 = 0;
        sub_14135f680(&local_58);
        v20 = v18->f0x38_64;
        if (v20 != 0) {
            sub_14135f700(v20);
        }
        v18->f0x38_64 = (uint64_t)&local_58;
        v18->f0x10_64 = (uint64_t)sub_1413f87a0;
        v18->f0x18_64 = (uint64_t)sub_1413f85e0;
        v18->f0x20_64 = (uint64_t)sub_1413f8be0;
        v18->f0x28_64 = (uint64_t)sub_14168a6b0;
        v18->f0x30_64 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        v18->f0x40_8 = 1;
        v18->f0x8_64 = 0;
        v18->f0x0_64 = 0;
        *(ptr_u *)v13 = v18;
    }
L_b28:
    v5->vt->vf2(v5) /* likely */;
    v8 = (uint8_t)sub_1413f8480(this->f0x28_32, v5, a2, a3, a4);
L_b29:
    v21 = (void *)(local_48 & 0xfffffffffffffffc);
    v22 = v21 + 8;
    v23 = *(uint32_u *)v22;
    *(uint32_u *)v22 = v23 - 1;
    if (v23 == 1) {
        v24 = *(ptr_u *)&g_14251f348;
        VCALL(v24, 12)(v24, v21) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_58);
    return v8;
}
