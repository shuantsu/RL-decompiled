/* sub_140cbf400 @ 0x140cbf400
 * 681 bytes, 29 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f06e0, unwind sub_1419f06f0, unwind sub_1419f0710, unwind sub_1419f0720, unwind sub_1419f0730
 * calls:
 *   0x140cbf432 (indirect)
 *   0x140cbf43e (indirect)
 *   0x140cbf466 (indirect)
 *   0x140cbf486 (indirect)
 *   0x140cbf495 (indirect)
 *   0x140cbf4b1 (indirect)
 *   0x140cbf4ea sub_140ced350
 *   0x140cbf517 (indirect)
 *   0x140cbf551 (indirect)
 *   0x140cbf561 (indirect)
 *   0x140cbf599 sub_140550340
 *   0x140cbf5ae sub_14135f680
 *   0x140cbf5bf sub_14135f700
 *   0x140cbf5e1 (indirect)
 *   0x140cbf5eb (indirect)
 *   0x140cbf5fb (indirect)
 *   0x140cbf617 sub_14135f700
 *   0x140cbf628 (indirect)
 *   0x140cbf637 (indirect)
 *   0x140cbf646 sub_14135f680
 *   0x140cbf657 sub_14135f700
 *   0x140cbf66d sub_14135f700
 *   0x140cbf688 sub_14135f700
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141dfaa58 g_141dfaa58 stored
 *   0x141dfaaa8 g_141dfaaa8 stored
 *   0x1422c4270 g_1422c4270 read 4
 *   0x142325f98 g_142325f98 addr
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfaab0 (slot 80, introduced)
 * class: class_141dfaab0 (slot 81, introduced)
 * vtable slots:
 *   slot 80 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 81 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void sub_140cbf400(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x45c8_64 */

struct s_140cbf400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct class_2438 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbf400_32) == 40, "");

struct class_141dff640; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_141dfaaa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_32, f0x48_32, f0x4c_32, f0x58_32, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cbf400 sub_140cbf400 (681 bytes)
// likely: that there is no result (heuristic)
void sub_140cbf400(struct class_141dfaab0 *this, void *a2, uint8_t a3)
{
    void *v1, *v11, *v15;
    uint64_t v2, v3, v6, v9, v17, v18;
    struct s_140cbf400_32 *v4;
    struct s_14135f680_0 *v5, *v12, *v13, *v14, *v19;
    struct class_141dff640 *v7;
    struct class_141dfaaa8 *v8, *v16;
    struct s_14135f700_0 *v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)this->f0x90_64;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 40);
    v3 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_0 = (uint32_t)VCALL(a2, 2)(a2) /* likely */;
    *(uint32_u *)&shadow_0[4] = v3;
    v4 = (struct s_140cbf400_32 *)((fn_t)v2)(v1, shadow_0, 2, 1, 0) /* likely */;
    shadow_3 = 0;
    if (a3 == 0) {
        v5 = NULL;
    } else {
        v6 = VCALL(a2, 3)(a2) /* likely */;
        *(uint32_u *)shadow_1 = (uint32_t)VCALL(a2, 2)(a2) /* likely */;
        *(uint32_u *)&shadow_1[4] = v6;
        v7 = (struct class_141dff640 *)this->f0x45c8_64;
        v5 = (struct s_14135f680_0 *)v7->vt->vf5__purecall(v7, shadow_1, 0) /* likely */;
        shadow_3 = (uint64_t)v5;
        sub_140ced350((void *)v5 + 64, *(int32_u *)&g_1422c4270 < 2 ? (uint64_t)&g_142325f98 : 0);
    }
    if (v4 != NULL) {
        v8 = (struct class_141dfaaa8 *)v4->f0x20_64;
        if (v8 != NULL) {
            VCALL(&v8->f0x20_64, 7)((void *)v8 + 32) /* likely */;
            v9 = VCALL(a2, 3)(a2) /* likely */;
            v8->f0x48_32 = (uint32_t)VCALL(a2, 2)(a2) /* likely */;
            v8->f0x4c_32 = v9;
            v8->f0x58_32 = 0x3f800000;
            v8->f0x60_64 = (uint64_t)a2;
            v10 = (struct s_14135f700_0 *)v8->f0x68_64;
            if (v10 != NULL) {
                sub_14135f700(v10);
            }
            v8->f0x68_64 = 0;
            VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
            v11 = (void *)v8->f0x10_64;
            if (v11 != NULL) {
                VCALL(v11, 2)(v11) /* likely */;
            }
            v8->f0x10_64 = 0;
            if (v5 == NULL) {
                v12 = (struct s_14135f680_0 *)v8->f0x80_64;
                if (v12 != NULL) {
                    sub_14135f700(v12);
                }
                v13 = NULL;
            } else {
                sub_14135f680(v5);
                v14 = (struct s_14135f680_0 *)v8->f0x80_64;
                if (v14 != NULL) {
                    sub_14135f700(v14);
                }
                v13 = v5;
            }
            v8->f0x80_64 = (uint64_t)v13;
            v8->f0x18_64 = 0;
        } else {
            v15 = *(ptr_u *)&g_14251f348;
            v16 = (struct class_141dfaaa8 *)VCALL(v15, 10)(v15, 136, 0) /* likely */;
            *(ptr_u *)shadow_0 = v16;
            if (v16 != NULL) {
                v16->f0x8_64 = (uint64_t)v4;
                v16->f0x10_64 = 0;
                v16->f0x18_64 = 0;
                v16->vt = (void *)&g_141dfaaa8;
                *(ptr_u *)shadow_1 = (void *)v16 + 32;
                v17 = VCALL(a2, 3)(a2) /* likely */;
                v18 = VCALL(a2, 2)(a2) /* likely */;
                v16->f0x30_64 = 0;
                v16->f0x38_64 = 0;
                v16->f0x40_32 = v16->f0x40_32 & 0xfffffffe;
                v16->f0x20_64 = (uint64_t)&g_141dfaa58;
                v16->f0x48_32 = v18;
                v16->f0x4c_32 = v17;
                v16->f0x58_32 = 0x3f800000;
                v16->f0x60_64 = (uint64_t)a2;
                v16->f0x68_64 = 0;
                v16->f0x70_64 = 0;
                v16->f0x78_64 = 0;
                sub_140550340((void *)v16 + 32);
                v16->f0x80_64 = 0;
                if (v5 != NULL) {
                    sub_14135f680(v5);
                    v19 = (struct s_14135f680_0 *)v16->f0x80_64;
                    if (v19 != NULL) {
                        sub_14135f700(v19);
                    }
                    v16->f0x80_64 = (uint64_t)v5;
                }
            }
            v4->f0x20_64 = (uint64_t)v16;
        }
    }
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    return;
}
