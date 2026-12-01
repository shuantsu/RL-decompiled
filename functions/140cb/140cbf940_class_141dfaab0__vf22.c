/* class_141dfaab0::vf22 @ 0x140cbf940
 * name: class_141dfaab0::vf22 (vtable); C name class_141dfaab0__vf22
 * 637 bytes, 40 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f07c0, unwind sub_1419f07d0, unwind sub_1419f07f0, unwind sub_1419f0800, unwind sub_1419f0810
 * calls:
 *   0x140cbf967 (indirect)
 *   0x140cbf987 (indirect)
 *   0x140cbf9ab (indirect)
 *   0x140cbf9d6 (indirect)
 *   0x140cbfa07 (indirect)
 *   0x140cbfa59 sub_14135f680
 *   0x140cbfa6d sub_140550340
 *   0x140cbfa85 (indirect)
 *   0x140cbfa93 sub_14135f680
 *   0x140cbfaa4 sub_14135f700
 *   0x140cbfac6 (indirect)
 *   0x140cbfad3 (indirect)
 *   0x140cbfae6 (indirect)
 *   0x140cbfb01 sub_14135f680
 *   0x140cbfb0f sub_14135f700
 *   0x140cbfb20 (indirect)
 *   0x140cbfb2e (indirect)
 *   0x140cbfb3d (indirect)
 *   0x140cbfb4f (indirect)
 *   0x140cbfb5d sub_14135f680
 *   0x140cbfb6e sub_14135f700
 *   0x140cbfb81 sub_14135f700
 *   0x140cbfb9f (indirect)
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa800 g_141dfa800 stored
 *   0x141dfaa58 g_141dfaa58 arg|stored
 *   0x141dfaaa8 g_141dfaaa8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfaab0 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 22 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: i64@rax class_141dfaab0__vf22(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfaab0::vf44 at 0x140cd4f1a, through class_141dfaab0::vf22 (vf22__purecall)
 * virtual caller (likely): class_141dfaab0::vf47 at 0x140cda343, through class_141dfaab0::vf22 (vf22__purecall)
 * virtual caller (likely): class_141dfaab0::vf46 at 0x140cdb2a8, through class_141dfaab0::vf22 (vf22__purecall)
 * virtual caller (likely): class_141dfaab0::vf46 at 0x140cdb51b, through class_141dfaab0::vf22 (vf22__purecall)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140cbf940_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct class_2438 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbf940_16) == 40, "");

struct s_140cbf940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbf940_32) == 56, "");

struct class_141dfaaa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_32, f0x48_32, f0x4c_32, f0x58_32, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_140cbf940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbf940_33) == 32, "");

struct s_140cbf940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbf940_34) == 24, "");

// 0x140cbf940 class_141dfaab0__vf22 (637 bytes)
// likely: the result (heuristic)
struct s_140cbf940_16 *class_141dfaab0__vf22(struct class_141dfaab0 *this, uint64_t a2, uint8_t a3)
{
    void *v1, *v4, *v5, *v10, *v14;
    struct s_140cbf940_16 *v2;
    struct s_140cbf940_32 *v3, *v8;
    struct class_141dfaaa8 *v6, *v15;
    uint64_t v7;
    bool v9, v16;
    struct s_14135f680_0 *v11, *v12, *v13, *v19, *v20;
    uint32_t v17, v18;
    uint64_t local_38;

    v1 = (void *)this->f0x90_64;
    v2 = (struct s_140cbf940_16 *)VCALL(v1, 6)(v1) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    if (v2->f0x20_64 != 0) {
        return v2;
    }
    v3 = (struct s_140cbf940_32 *)VCALL(v2, 3)(v2) /* likely */;
    if (a3 == 0) {
        v4 = NULL;
    } else {
        v5 = (void *)this->f0x90_64;
        v4 = (void *)VCALL(v5, 7)(v5, (void *)v2 + 40) /* likely */;
    }
    v6 = (struct class_141dfaaa8 *)v2->f0x20_64;
    if (v6 != NULL) {
        VCALL(&v6->f0x20_64, 7)((void *)v6 + 32) /* likely */;
        v7 = ((fn_t)*(uint64_u *)(*(uint64_u *)0 + 24))(0) /* likely */;
        v6->f0x48_32 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)0 + 16))(0) /* likely */;
        v6->f0x4c_32 = v7;
        v6->f0x58_32 = 0x3f800000;
        v6->f0x60_64 = 0;
        if (v3 != NULL) {
            sub_14135f680(v3);
        }
        v8 = (struct s_140cbf940_32 *)v6->f0x68_64;
        if (v8 != NULL) {
            sub_14135f700(v8);
        }
        v6->f0x68_64 = (uint64_t)v3;
        VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        v9 = v4 == NULL;
        if (!v9) {
            VCALL(v4, 1)(v4) /* likely */;
        }
        v10 = (void *)v6->f0x10_64;
        if (v10 != NULL) {
            VCALL(v10, 2)(v10) /* likely */;
        }
        v6->f0x10_64 = (uint64_t)v4;
        if (v9) {
            v11 = (struct s_14135f680_0 *)v6->f0x80_64;
            if (v11 != NULL) {
                sub_14135f700(v11);
            }
            v12 = NULL;
        } else {
            v12 = (struct s_14135f680_0 *)VCALL(v4, 3)(v4) /* likely */;
            if (v12 != NULL) {
                sub_14135f680(v12);
            }
            v13 = (struct s_14135f680_0 *)v6->f0x80_64;
            if (v13 != NULL) {
                sub_14135f700(v13);
            }
        }
        v6->f0x80_64 = (uint64_t)v12;
        v6->f0x18_64 = 0;
    } else {
        v14 = *(ptr_u *)&g_14251f348;
        v15 = (struct class_141dfaaa8 *)VCALL(v14, 10)(v14, 136, 0) /* likely */;
        if (v15 != NULL) {
            v15->vt = (void *)&g_141dfa800;
            v15->f0x8_64 = (uint64_t)v2;
            v16 = v4 == NULL;
            if (!v16) {
                VCALL(v4, 1)(v4) /* likely */;
            }
            v15->f0x10_64 = (uint64_t)v4;
            v15->f0x18_64 = 0;
            v15->vt = (void *)&g_141dfaaa8;
            local_38 = (uint64_t)&v15->f0x20_64;
            v17 = v3->f0x34_32;
            v18 = v3->f0x30_32;
            v15->f0x30_64 = 0;
            v15->f0x38_64 = 0;
            v15->f0x40_32 = v15->f0x40_32 & 0xfffffffe;
            v15->f0x20_64 = (uint64_t)&g_141dfaa58;
            v15->f0x48_32 = v18;
            v15->f0x4c_32 = v17;
            v15->f0x58_32 = 0x3f800000;
            v15->f0x60_64 = 0;
            if (v3 != NULL) {
                sub_14135f680(v3);
            }
            v15->f0x68_64 = (uint64_t)v3;
            v15->f0x70_64 = 0;
            v15->f0x78_64 = 0;
            sub_140550340((void *)v15 + 32);
            v15->f0x80_64 = 0;
            if (!v16) {
                v19 = (struct s_14135f680_0 *)VCALL(v4, 3)(v4) /* likely */;
                if (v19 != NULL) {
                    sub_14135f680(v19);
                }
                v20 = (struct s_14135f680_0 *)v15->f0x80_64;
                if (v20 != NULL) {
                    sub_14135f700(v20);
                }
                v15->f0x80_64 = (uint64_t)v19;
            }
        }
        v2->f0x20_64 = (uint64_t)v15;
    }
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
    }
    return v2;
}
