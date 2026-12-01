/* sub_14137b7c0 @ 0x14137b7c0
 * 374 bytes, 31 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137b7d0 EnterCriticalSection (import)
 *   0x14137b871 (indirect)
 *   0x14137b883 (indirect)
 *   0x14137b912 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200c560 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14137b7c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c560; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_14200c558; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14137b7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b7c0_32) == 16, "");

struct s_14137b7c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b7c0_33) == 16, "");

struct s_14137b7c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b7c0_34) == 24, "");

// 0x14137b7c0 sub_14137b7c0 (374 bytes)
// likely: that there is no result (heuristic)
void sub_14137b7c0(struct class_14200c560 *this)
{
    void *v1, *v5, *v7, *v11, *v15, *v22;
    struct class_14200c558 *v2;
    struct s_14137b7c0_32 *v3, *v17;
    uint64_t v4, v6, v13, v14, v16, v18, v19, v20, v21;
    struct s_14137b7c0_33 *v8, *v12;
    struct s_14137b7c0_34 *v9;
    uint32_t v10;
    uint128_t local_28;

    v1 = (void *)this + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct class_14200c558 *)this->f0x10_64;
    if (v2 == NULL) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v3 = (struct s_14137b7c0_32 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
        v5 = (void *)v3 + 16;
        v6 = 0;
        for (;;) {
            if (*(uint64_u *)v5 != -2) {
                v7 = (void *)v2 + 24;
                break;
            }
            v6 = v6 + 1;
            if (v6 > v4) {
                v7 = (void *)v2 + 24;
                break;
            }
            v5 = v5 + 16;
        }
    } else {
        local_28 = 0;
        v7 = NULL;
        v6 = 0;
    }
    while (v7 != NULL) {
        v8 = *(ptr_u *)v7;
        if (v8 == NULL || (int64_t)v6 > (int64_t)v8->f0x8_64) break;
        v9 = *(ptr_u *)((void *)v8 + (v6 << 4) + 24);
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            v11 = (void *)v9->f0x10_64;
            if (v11 != NULL) {
                VCALL(v11, 1)(v11, v9) /* likely */;
                v9->f0x10_64 = 0;
            }
            VCALL(v9, 0)(v9, 1) /* likely */;
        }
        v12 = *(ptr_u *)v7;
        v13 = v12->f0x8_64;
        if ((int64_t)v6 > (int64_t)v13) continue;
        v14 = v6 + 1;
        if (v14 > v13) {
            v6 = v14;
            continue;
        }
        v15 = (void *)v12 + ((v6 + 2) << 4);
        v6 = v14;
        while (*(uint64_u *)v15 == -2) {
            v6 = v6 + 1;
            if (v6 > v13) break;
            v15 = v15 + 16;
        }
    }
    v16 = this->f0x10_64 + 24;
    v17 = *(ptr_u *)v16;
    if (v17 == NULL) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v18 = 0;
    v19 = v17->f0x8_64 + 1;
    do {
        v20 = v18 + *(uint64_u *)v16 + 16;
        if (*(uint64_u *)v20 != -2) {
            *(uint64_u *)v20 = 0xfffffffffffffffe;
        }
        v18 = v18 + 16;
        v19 = v19 - 1;
    } while (v19 != 0);
    v21 = *(uint64_u *)v16;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_14251f348;
        VCALL(v22, 12)(v22, v21) /* likely */;
    }
    *(uint64_u *)v16 = 0;
    LeaveCriticalSection(v1) /* likely */; return;
}
