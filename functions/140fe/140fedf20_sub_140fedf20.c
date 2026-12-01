/* sub_140fedf20 @ 0x140fedf20
 * 449 bytes, 27 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fedf92 EnterCriticalSection (import)
 *   0x140fee00c sub_140fee0f0
 *   0x140fee024 LeaveCriticalSection (import)
 *   0x140fee02a sub_14028edb0
 *   0x140fee03f sub_140fb7250
 *   0x140fee05d EnterCriticalSection (import)
 *   0x140fee09a LeaveCriticalSection (import)
 *   0x140fee0b1 sub_140fb70f0
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fedf20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

struct s_140fedf20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedf20_1) == 16, "");

struct s_140fedf20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fedf20_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedf20_32) == 12, "");

struct s_140fee0f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140fedf20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedf20_33) == 12, "");

struct s_140fedf20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fedf20_34) == 184, "");

struct s_140fb70f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fedf20 sub_140fedf20 (449 bytes)
// likely: the result (heuristic)
int32_t sub_140fedf20(struct class_141f1a6b8 *this, struct s_140fedf20_1 *a2, int32_t a3, void *a4)
{
    uint64_t v1, v5, v13;
    void *v2, *v4;
    int32_t v3, v10;
    uint32_t v6, v7;
    struct s_140fedf20_32 *v8;
    struct s_140fee0f0_0 *v9;
    uint16_t v11;
    struct s_140fedf20_33 *v12;

    if (a2 == NULL) {
        if (a4 != NULL && a3 >= 1) {
            v1 = a3;
            while (v1 != 0) {
                *(uint32_u *)a4 = 31;
                v1 = v1 - 1;
                a4 = a4 + 4;
            }
        }
        return 31;
    }
    if (a3 == 0) {
        return 1;
    }
    v2 = (void *)this + 96;
    EnterCriticalSection(v2) /* likely */;
    if (a3 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        v4 = a4;
        v5 = (uint32_t)a3;
        do {
            v6 = this->f0x90_32;
            if (v6 == 0) goto continue_b20;
            v7 = a2->f0x0_32;
            v8 = *(ptr_u *)(this->f0x88_64 + ((uint64_t)(v7 % v6) << 3));
            while (v8 != NULL) {
                if (v8->f0x8_32 == v7) {
                    v9 = (void *)v8 + 16;
                    goto L_b15;
                }
                v8 = (struct s_140fedf20_32 *)v8->f0x0_64;
            }
            v9 = NULL;
        L_b15:
            if (v9 == NULL) goto continue_b20;
            v10 = (uint32_t)sub_140fee0f0(v9, a2);
            v3 = v3 > v10 ? v3 : v10;
            if (v10 == 2) {
                LeaveCriticalSection(v2) /* likely */;
                v11 = (uint16_t)sub_14028edb0();
                v12 = (struct s_140fedf20_33 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 27, v11);
                v12->f0x4_64 = a2->f0x8_64;
                v13 = *(uint64_u *)&g_142517c30 + 180;
                *(uint32_u *)v13 = *(uint32_u *)v13 - 1;
                EnterCriticalSection(v2) /* likely */;
            }
            if (a4 != NULL) {
                *(uint32_u *)v4 = v10 == 0 ? (uint32_t)1 : 99;
            }
        continue_b20:
            a2 = (void *)a2 + 24;
            v4 = v4 + 4;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    LeaveCriticalSection(v2) /* likely */;
    if (v3 == 2) {
        sub_140fb70f0(*(uint64_u *)&g_142517c30, 0, 0);
    }
    return v3 == 0 ? (uint32_t)1 : 99;
}
