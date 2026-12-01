/* class_141dfaab0::vf21 @ 0x140cbf6b0
 * name: class_141dfaab0::vf21 (vtable); C name class_141dfaab0__vf21
 * 647 bytes, 34 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f0760, unwind sub_1419f0770, unwind sub_1419f0780
 * calls:
 *   0x140cbf6dd (indirect)
 *   0x140cbf706 (indirect)
 *   0x140cbf729 (indirect)
 *   0x140cbf75d (indirect)
 *   0x140cbf78e (indirect)
 *   0x140cbf7e0 sub_14135f680
 *   0x140cbf7f4 sub_140550340
 *   0x140cbf80c (indirect)
 *   0x140cbf81a sub_14135f680
 *   0x140cbf82b sub_14135f700
 *   0x140cbf84d (indirect)
 *   0x140cbf85a (indirect)
 *   0x140cbf86d (indirect)
 *   0x140cbf883 sub_14135f680
 *   0x140cbf891 sub_14135f700
 *   0x140cbf8a2 (indirect)
 *   0x140cbf8b0 (indirect)
 *   0x140cbf8bf (indirect)
 *   0x140cbf8d1 (indirect)
 *   0x140cbf8df sub_14135f680
 *   0x140cbf8f0 sub_14135f700
 *   0x140cbf903 sub_14135f700
 *   0x140cbf921 (indirect)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa800 g_141dfa800 stored
 *   0x141dfaa58 g_141dfaa58 arg|stored
 *   0x141dfaaa8 g_141dfaaa8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfaab0 (slot 21, overrides _purecall) [likely]
 * vtable slots:
 *   slot 21 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf21(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cbf6b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbf6b0_1) == 56, "");

struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140cbf6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct class_2438 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbf6b0_32) == 40, "");

struct class_141dfaaa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_32, f0x48_32, f0x4c_32, f0x58_32, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_140cbf6b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbf6b0_33) == 32, "");

struct s_140cbf6b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbf6b0_34) == 24, "");

// 0x140cbf6b0 class_141dfaab0__vf21 (647 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf21(struct class_141dfaab0 *this, struct s_140cbf6b0_1 *a2, uint8_t a3)
{
    void *v1, *v5, *v6, *v11, *v15;
    uint64_t v2, v3, v8;
    struct s_140cbf6b0_32 *v4;
    struct class_141dfaaa8 *v7, *v16;
    struct s_140cbf6b0_1 *v9;
    bool v10, v17;
    struct s_14135f680_0 *v12, *v13, *v14, *v20, *v21;
    uint32_t v18, v19;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)this->f0x90_64;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 40);
    v3 = VCALL(a2, 4)(a2) /* likely */;
    *(uint32_u *)shadow_0 = a2->f0x30_32;
    *(uint32_u *)&shadow_0[4] = a2->f0x34_32;
    v4 = (struct s_140cbf6b0_32 *)((fn_t)v2)(v1, shadow_0, 4, (uint32_t)v3, a2) /* likely */;
    shadow_1 = 0;
    if (a3 == 0) {
        v5 = NULL;
    } else {
        v6 = (void *)this->f0x90_64;
        v5 = (void *)VCALL(v6, 7)(v6, (void *)v4 + 40) /* likely */;
        shadow_1 = (uint64_t)v5;
    }
    if (v4 != NULL) {
        v7 = (struct class_141dfaaa8 *)v4->f0x20_64;
        if (v7 != NULL) {
            VCALL(&v7->f0x20_64, 7)((void *)v7 + 32) /* likely */;
            v8 = ((fn_t)*(uint64_u *)(*(uint64_u *)0 + 24))(0) /* likely */;
            v7->f0x48_32 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)0 + 16))(0) /* likely */;
            v7->f0x4c_32 = v8;
            v7->f0x58_32 = 0x3f800000;
            v7->f0x60_64 = 0;
            sub_14135f680(a2);
            v9 = (struct s_140cbf6b0_1 *)v7->f0x68_64;
            if (v9 != NULL) {
                sub_14135f700(v9);
            }
            v7->f0x68_64 = (uint64_t)a2;
            VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
            v10 = v5 == NULL;
            if (!v10) {
                VCALL(v5, 1)(v5) /* likely */;
            }
            v11 = (void *)v7->f0x10_64;
            if (v11 != NULL) {
                VCALL(v11, 2)(v11) /* likely */;
            }
            v7->f0x10_64 = (uint64_t)v5;
            if (v10) {
                v12 = (struct s_14135f680_0 *)v7->f0x80_64;
                if (v12 != NULL) {
                    sub_14135f700(v12);
                }
                v13 = NULL;
            } else {
                v13 = (struct s_14135f680_0 *)VCALL(v5, 3)(v5) /* likely */;
                if (v13 != NULL) {
                    sub_14135f680(v13);
                }
                v14 = (struct s_14135f680_0 *)v7->f0x80_64;
                if (v14 != NULL) {
                    sub_14135f700(v14);
                }
            }
            v7->f0x80_64 = (uint64_t)v13;
            v7->f0x18_64 = 0;
        } else {
            v15 = *(ptr_u *)&g_14251f348;
            v16 = (struct class_141dfaaa8 *)VCALL(v15, 10)(v15, 136, 0) /* likely */;
            *(ptr_u *)shadow_0 = v16;
            if (v16 != NULL) {
                v16->vt = (void *)&g_141dfa800;
                v16->f0x8_64 = (uint64_t)v4;
                v17 = v5 == NULL;
                if (!v17) {
                    VCALL(v5, 1)(v5) /* likely */;
                }
                v16->f0x10_64 = (uint64_t)v5;
                v16->f0x18_64 = 0;
                v16->vt = (void *)&g_141dfaaa8;
                shadow_3 = (uint64_t)&v16->f0x20_64;
                v18 = a2->f0x34_32;
                v19 = a2->f0x30_32;
                v16->f0x30_64 = 0;
                v16->f0x38_64 = 0;
                v16->f0x40_32 = v16->f0x40_32 & 0xfffffffe;
                v16->f0x20_64 = (uint64_t)&g_141dfaa58;
                v16->f0x48_32 = v19;
                v16->f0x4c_32 = v18;
                v16->f0x58_32 = 0x3f800000;
                v16->f0x60_64 = 0;
                sub_14135f680(a2);
                v16->f0x68_64 = (uint64_t)a2;
                v16->f0x70_64 = 0;
                v16->f0x78_64 = 0;
                sub_140550340((void *)v16 + 32);
                v16->f0x80_64 = 0;
                if (!v17) {
                    v20 = (struct s_14135f680_0 *)VCALL(v5, 3)(v5) /* likely */;
                    if (v20 != NULL) {
                        sub_14135f680(v20);
                    }
                    v21 = (struct s_14135f680_0 *)v16->f0x80_64;
                    if (v21 != NULL) {
                        sub_14135f700(v21);
                    }
                    v16->f0x80_64 = (uint64_t)v20;
                }
            }
            v4->f0x20_64 = (uint64_t)v16;
        }
    }
    if (v5 != NULL) {
        VCALL(v5, 2)(v5) /* likely */;
    }
    return;
}
