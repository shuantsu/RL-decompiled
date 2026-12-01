/* sub_140fd1fe0 @ 0x140fd1fe0
 * 369 bytes, 28 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd2017 (indirect)
 *   0x140fd2026 sub_141024b40
 *   0x140fd2058 sub_141024b40
 *   0x140fd207b sub_141033300
 *   0x140fd2093 sub_140fd1eb0
 *   0x140fd20b2 sub_140fd2ed0
 *   0x140fd210a sub_140fcfb40
 *   0x140fd212c memmove (import)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fd1fe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x11_8, f0x1a8_64, f0x1b0_32, f0x1d0_64 */

struct s_140fd1fe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1fe0_32) == 24, "");

struct s_140fd1fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1fe0_33) == 17, "");

struct s_140fd1fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1fe0_34) == 12, "");

struct s_140fd1fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1fe0_35) == 26, "");

// 0x140fd1fe0 sub_140fd1fe0 (369 bytes)
// likely: that there is no result (heuristic)
void sub_140fd1fe0(struct class_141f1a368 *this, void *a2)
{
    uint64_t v1, v10, v15;
    struct s_140fd1fe0_32 *v2, *v4, *v7;
    uint32_t v3, v9, v13, v14, v16, v18;
    uint8_t v5, v12;
    struct s_140fd1fe0_33 *v6;
    struct s_140fd1fe0_34 *v8;
    struct s_140fd1fe0_35 *v11;
    void *v17;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = 0;
    v2 = (struct s_140fd1fe0_32 *)this->f0x1d0_64;
    this->f0x1d0_64 = v1;
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        v2->f0x14_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 3)(v2) /* likely */;
        }
    }
    v4 = (struct s_140fd1fe0_32 *)this->f0x1d0_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_140fd1fe0_33 *)sub_141024b40(v4);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x10_8;
        }
    }
    this->f0x11_8 = this->f0x10_8;
    this->f0x10_8 = v5;
    v7 = (struct s_140fd1fe0_32 *)this->f0x1d0_64;
    if (v7 != NULL) {
        v8 = (struct s_140fd1fe0_34 *)sub_141024b40(v7);
        if (v8 != NULL) {
            if (v8->f0x8_32 != 0) {
                v9 = 0;
                do {
                    v10 = sub_141033300(v8, v9);
                    v11 = (struct s_140fd1fe0_35 *)sub_140fd1eb0((void *)this + 424, *(uint8_t *)(v10 + 8), shadow_0);
                    if (v11 != NULL) {
                        v12 = *(uint8_t *)(v10 + 10);
                        v11->f0x19_8 = v11->f0x18_8;
                        v11->f0x18_8 = v12;
                        sub_140fd2ed0(this, v11);
                    }
                    v13 = v9 + 1;
                    v9 = v13;
                } while (v9 < v8->f0x8_32);
            }
        }
    }
    v14 = this->f0x1b0_32;
    if (v14 == 0) {
        return;
    }
    v15 = 0;
    v16 = v14;
    do {
        v17 = (void *)(((uint64_t)(uint32_t)v15 << 5) + this->f0x1a8_64);
        if (*(uint64_u *)(v17 + 8) != 0 || *(uint64_u *)(v17 + 16) != 0 || *(uint8_t *)(v17 + 24) != 0 || *(uint32_u *)(v17 + 28) != 0) {
            v15 = (uint32_t)v15 + 1;
        } else {
            sub_140fcfb40(v17);
            v18 = this->f0x1b0_32;
            if ((uint32_t)(v15 + 1) < v18) {
                memmove(v17, v17 + 32, ((v18 - (uint32_t)v15) << 5) - 32) /* likely */;
            }
            this->f0x1b0_32 = this->f0x1b0_32 - 1;
            v16 = this->f0x1b0_32;
        }
    } while ((uint32_t)v15 < v16);
    return;
}
