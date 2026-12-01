/* class_141f23d50::vf5_off144 @ 0x1410a8460
 * name: class_141f23d50::vf5_off144 (vtable); C name class_141f23d50__vf5_off144
 * 700 bytes, 50 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8492 EnterCriticalSection (import)
 *   0x1410a84f8 EnterCriticalSection (import)
 *   0x1410a8514 sub_1410a8e40
 *   0x1410a851d LeaveCriticalSection (import)
 *   0x1410a8563 (indirect)
 *   0x1410a8670 EnterCriticalSection (import)
 *   0x1410a869e sub_1410a60a0
 *   0x1410a86b3 LeaveCriticalSection (import)
 *   0x1410a86ce (indirect)
 *   0x1410a86d8 sub_1410a8e40
 *   0x1410a86ea LeaveCriticalSection (import)
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f23d50 (slot 5 of its table at +0x90, overrides _purecall)
 * vtable slots:
 *   slot 5 of 0x141f23de8 vtable_141f23de8 [code]
 * interface:
 *   signature: i32@rax class_141f23d50__vf5_off144(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a8460_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8460_1) == 14, "");

struct class_141ca4a50; /* likely: a class, its layout is in types.h */

struct s_1410a8460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a8460_32 * */
    uint64_t f0x8_64; /* struct s_1410a8460_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8460_32) == 20, "");

struct s_1410a8460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8460_33) == 28, "");

// 0x1410a8460 class_141f23d50__vf5_off144 (700 bytes)
// likely: the result (heuristic)
int32_t class_141f23d50__vf5_off144(struct class_141ca4a50 *this, struct s_1410a8460_1 *a2)
{
    uint8_t v1, v8, v14, v32, v34;
    void *v2, *v3, *v4, *v7, *v9, *v11, *v15, *v27, *v28, *v33, *v35;
    float v5;
    int64_t v6;
    uint32_t v10, v12;
    uint64_t v13, v17, v19, v25, v29, v36;
    struct s_1410a8460_32 *v16, *v18, *v21, *v23, *v26, *v30, *v31;
    struct s_1410a8460_33 *v20, *v24;
    bool v22;

    v1 = a2->f0xd_8;
    if (v1 > 100) {
        return 31;
    }
    v2 = (void *)this - 96;
    *(uint8_t *)((void *)this - 28) = v1;
    EnterCriticalSection(v2) /* likely */;
    v3 = (void *)this - 104;
    v4 = *(ptr_u *)v3;
    v5 = f32_max_x86(a2->f0x0_f32, 1.0f);
    if (v4 == NULL) {
        v6 = a2->f0x8_32;
    } else {
        v6 = *(uint64_u *)v4;
        if ((int64_t)(uint64_t)a2->f0x8_32 <= v6) {
            v6 = a2->f0x8_32;
        }
    }
    v7 = (void *)this + 36;
    if (*(uint32_u *)((void *)this + 40) != (uint32_t)v6 || *(uint32_u *)v7 != a2->f0x4_32) {
        *(float_u *)((void *)this + 28) = v5;
        v8 = a2->f0xc_8;
        v9 = (void *)this - 144;
        *(uint8_t *)((void *)this + 89) = v8 != 0 ? (uint32_t)v8 : 1;
        v10 = a2->f0x4_32;
        v11 = *(ptr_u *)v9;
        v12 = v10 - v10 % *(uint32_u *)((void *)this - 32);
        v13 = (uint32_t)v6;
        *(uint32_u *)v7 = v12;
        VTCALL(v11, 18)(v9, v13, v7) /* likely */;
        if (*(uint64_u *)v3 == 0) {
            LeaveCriticalSection(v2) /* likely */;
            return 1;
        }
        v14 = *(uint8_t *)((void *)this + 88);
        v15 = (void *)this + 80;
        v16 = *(ptr_u *)v15;
        if (v14 == 0) {
            v17 = *(uint64_u *)((void *)this + 16);
            v18 = NULL;
        } else {
            v19 = v14;
            for (;;) {
                v20 = (struct s_1410a8460_33 *)v16->f0x8_64;
                v21 = (struct s_1410a8460_32 *)v16->f0x0_64;
                v17 = v20->f0x18_32 + v20->f0x0_64;
                if (v19 != 1) {
                    v16 = v21;
                    v19 = v19 - 1;
                } else {
                    break;
                }
            }
            v18 = v16;
            v16 = v21;
        }
        v22 = (uint32_t)v6 == 0;
        if (!v22 && v17 >= v13) {
            v17 = v12;
        }
        v23 = NULL;
        while (v16 != NULL) {
            v24 = (struct s_1410a8460_33 *)v16->f0x8_64;
            v25 = v24->f0x0_64;
            if (v16->f0x10_32 + v25 == v17) {
                v17 = v24->f0x18_32 + v25;
                if (!v22 && v17 >= v13) {
                    v17 = v12;
                }
                v18 = v16;
                v16 = (struct s_1410a8460_32 *)v16->f0x0_64;
            } else {
                v26 = (struct s_1410a8460_32 *)v16->f0x0_64;
                if ((uint64_t)v16 != *(uint64_u *)v15) {
                    v18->f0x0_64 = (uint64_t)v26;
                } else {
                    *(ptr_u *)v15 = v26;
                }
                v27 = (void *)this + 72;
                if ((uint64_t)v16 == *(uint64_u *)v27) {
                    *(ptr_u *)v27 = v18;
                }
                v28 = (void *)this + 64;
                *(uint32_u *)v28 = *(uint32_u *)v28 - 1;
                v16->f0x0_64 = (uint64_t)v23;
                v23 = v16;
                v16 = v26;
            }
        }
        if (v23 != NULL) {
            v29 = *(uint64_u *)((void *)this - 48) + 24;
            EnterCriticalSection(v29, v18) /* likely */;
            v30 = v23;
            do {
                v31 = (struct s_1410a8460_32 *)v23->f0x0_64;
                if (v23 != v30) {
                    *(ptr_u *)0 = v31;
                } else {
                    v30 = v31;
                }
                sub_1410a60a0(v9, v23);
                v23 = v31;
            } while (v23 != NULL);
            LeaveCriticalSection(v29) /* likely */;
        }
        VCALL(v9, 16)(v9, v17) /* likely */;
        sub_1410a8e40(v9);
    } else {
        v32 = a2->f0xc_8;
        v33 = (void *)this + 89;
        v34 = v32 != 0 ? (uint32_t)v32 : 1;
        v35 = (void *)this + 28;
        if (f32_lessgreater(v5, *(float_u *)v35) || *(uint8_t *)v33 != v34) {
            EnterCriticalSection(v2, __noarg, v7) /* likely */;
            v36 = *(uint64_u *)v3;
            *(float_u *)v35 = v5;
            *(uint8_t *)v33 = v34;
            if (v36 != 0) {
                sub_1410a8e40((void *)this - 144);
            }
            LeaveCriticalSection(v2) /* likely */;
        }
    }
    LeaveCriticalSection(v2) /* likely */;
    return 1;
}
