/* sub_140fe8250 @ 0x140fe8250
 * 362 bytes, 30 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe8273 sub_140fa1b30
 *   0x140fe827b sub_140fa5570
 *   0x140fe82f5 sub_140fee870
 *   0x140fe830f (indirect)
 *   0x140fe8349 (indirect)
 *   0x140fe837b LeaveCriticalSection (import)
 *   0x140fe8386 sub_140fa1ef0
 * structure: 17 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fe8250(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

struct s_140fe8250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[56];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8250_32) == 252, "");

struct s_140fe8250_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fe8250_33 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe8250_33) == 44, "");

// 0x140fe8250 sub_140fe8250 (362 bytes)
// likely: that there is no result (heuristic)
void sub_140fe8250(struct class_141f1a6b8 *this)
{
    struct s_140fe8250_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15;
    void *v3;
    struct s_140fe8250_33 *v4, *v11;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_142517bf8;
    sub_140fa1b30(shadow_1);
    sub_140fa5570((void *)v1 + 176);
    v2 = v1->f0xf8_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0xf0_64;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = 0;
        } else {
            v6 = 0;
            for (;;) {
                v7 = v6 + 1;
                if (v7 >= v2) break;
                v4 = *(ptr_u *)(v3 + ((uint64_t)v7 << 3));
                if (v4 != NULL) {
                    v5 = v7;
                    goto L_b6;
                }
                v6 = v7;
            }
            if (v4 == NULL) goto L_b20;
            v5 = v7;
        }
    L_b6:
        for (;;) {
            if (v4->f0x28_32 == 0) {
                v4 = (struct s_140fe8250_33 *)v4->f0x8_64;
                if (v4 == NULL) {
                    v8 = v1->f0xf8_32;
                    do {
                        v9 = v5 + 1;
                        if (v9 < v8) goto continue_140fe83a8;
                        goto L_b20;
                    continue_140fe83a8:
                        v4 = *(ptr_u *)(v1->f0xf0_64 + ((uint64_t)v9 << 3));
                        v5 = v9;
                    } while (v4 == NULL);
                    v5 = v9;
                    continue;
                }
            } else {
                v4->f0x14_32 = v4->f0x14_32 + 1;
                if (v4->f0x28_32 != 0) {
                    v4->f0x28_32 = 0;
                    sub_140fee870(this, v4);
                    v10 = v4->f0x14_32;
                    v4->f0x14_32 = v10 - 1;
                    if (v10 == 1) {
                        VCALL(v4, 3)(v4) /* likely */;
                    }
                }
                v11 = (struct s_140fe8250_33 *)v4->f0x8_64;
                if (v11 == NULL) {
                    v12 = v1->f0xf8_32;
                    for (;;) {
                        v13 = v5 + 1;
                        if (v13 >= v12) {
                            v5 = v13;
                            break;
                        }
                        v11 = *(ptr_u *)(v1->f0xf0_64 + ((uint64_t)v13 << 3));
                        if (v11 != NULL) {
                            v5 = v13;
                            break;
                        }
                        v5 = v13;
                    }
                }
                v14 = v4->f0x14_32;
                v4->f0x14_32 = v14 - 1;
                if (v14 != 1) {
                    v4 = v11;
                } else {
                    VCALL(v4, 3)(v4) /* likely */;
                    v4 = v11;
                }
            }
            if (v4 == NULL) break;
        }
    }
L_b20:
    v15 = v1->f0xb0_32;
    v1->f0xb0_32 = v15 + 1;
    if (v15 == -1) {
        v1->f0xb4_32 = 0;
    }
    LeaveCriticalSection((void *)v1 + 184) /* likely */;
    sub_140fa1ef0(shadow_1) /* likely */;
    return;
}
