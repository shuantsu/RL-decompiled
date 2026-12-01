/* sub_140fed480 @ 0x140fed480
 * 476 bytes, 30 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fed4d5 EnterCriticalSection (import)
 *   0x140fed542 sub_140fee0f0
 *   0x140fed575 LeaveCriticalSection (import)
 *   0x140fed589 sub_140fa1b30
 *   0x140fed595 sub_140fb1ef0
 *   0x140fed5a9 sub_140fa1ef0
 *   0x140fed5b2 EnterCriticalSection (import)
 *   0x140fed5ff sub_140fee0f0
 *   0x140fed61e LeaveCriticalSection (import)
 * structure: 17 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fed480(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fed480_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed480_1) == 4, "");

struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

struct s_140fed480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fed480_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed480_32) == 12, "");

struct s_140fee0f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fed480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fed480_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed480_33) == 12, "");

// 0x140fed480 sub_140fed480 (476 bytes)
// likely: the result (heuristic)
int32_t sub_140fed480(struct class_141f1a6b8 *this, struct s_140fed480_1 *a2, uint32_t a3)
{
    uint64_t v1, v7, v8, v10, v15;
    void *v2, *v13;
    uint8_t v3;
    struct s_140fed480_1 *v4, *v6, *v14;
    struct s_140fed480_32 *v5;
    uint32_t v9, v11, v16, v17;
    struct s_140fee0f0_0 *v12;
    struct s_140fed480_33 *v18;
    struct s_140fee0f0_0 *v19;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a3;
    if (a2 == NULL) {
        return 31;
    }
    if (a3 == 0) {
        return 1;
    }
    v2 = (void *)this + 96;
    v3 = 0;
    EnterCriticalSection(v2) /* likely */;
    if (a3 == 0) {
        LeaveCriticalSection(v2) /* likely */;
        return v3 != 0 ? (uint32_t)99 : 1;
    }
    shadow_1 = v1;
    v4 = a2;
    v5 = (struct s_140fed480_32 *)__clobbered_rdx;
    v6 = a2;
    v7 = v1;
    v8 = __clobbered_r8;
    do {
        v9 = this->f0x90_32;
        if (v9 == 0) {
            v10 = v7;
            goto continue_b13;
        }
        v11 = v4->f0x0_32;
        v5 = *(ptr_u *)(this->f0x88_64 + ((uint64_t)(v11 % v9) << 3));
        while (v5 != NULL) {
            if (v5->f0x8_32 == v11) {
                v12 = (void *)v5 + 16;
                goto L_b11;
            }
            v5 = (struct s_140fed480_32 *)v5->f0x0_64;
        }
        v12 = NULL;
    L_b11:
        if (v12 == NULL) {
            v10 = v7;
            v8 = v11;
        } else {
            v3 = v3 | ((uint32_t)sub_140fee0f0(v12, v6) != 0);
            v10 = shadow_1;
            v5 = (struct s_140fed480_32 *)__clobbered_rdx;
            v8 = __clobbered_r8;
        }
    continue_b13:
        v7 = v10 - 1;
        shadow_1 = v7;
        v4 = (void *)v4 + 24;
        v6 = (void *)v6 + 24;
    } while (v10 != 1);
    LeaveCriticalSection(v2, v5, v8, v7) /* likely */;
    if (v3 == 0) {
        return v3 != 0 ? (uint32_t)99 : 1;
    }
    sub_140fa1b30(&shadow_1);
    v13 = (void *)a2 + 8;
    do {
        sub_140fb1ef0(*(uint64_u *)v13, __noarg) /* likely */;
        v13 = v13 + 24;
        v1 = v1 - 1;
    } while (v1 != 0);
    sub_140fa1ef0(&shadow_1) /* likely */;
    EnterCriticalSection(v2) /* likely */;
    v14 = a2;
    v3 = 0;
    v15 = shadow_2;
    do {
        v16 = this->f0x90_32;
        if (v16 == 0) goto continue_b25;
        v17 = a2->f0x0_32;
        v18 = *(ptr_u *)(this->f0x88_64 + ((uint64_t)(v17 % v16) << 3));
        while (v18 != NULL) {
            if (v18->f0x8_32 == v17) {
                v19 = (void *)v18 + 16;
                goto L_b23;
            }
            v18 = (struct s_140fed480_33 *)v18->f0x0_64;
        }
        v19 = NULL;
    L_b23:
        if (v19 != NULL) {
            v3 = v3 | ((uint32_t)sub_140fee0f0(v19, v14) != 0);
        }
    continue_b25:
        a2 = (void *)a2 + 24;
        v14 = (void *)v14 + 24;
        v15 = v15 - 1;
    } while (v15 != 0);
    LeaveCriticalSection(v2) /* likely */;
    return v3 != 0 ? (uint32_t)99 : 1;
}
