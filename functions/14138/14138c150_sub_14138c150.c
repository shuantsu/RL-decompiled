/* sub_14138c150 @ 0x14138c150
 * 344 bytes, 25 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138c19e (indirect)
 *   0x14138c1c6 class_142010358::class_142010358
 *   0x14138c1e0 (indirect)
 *   0x14138c1f1 (indirect)
 *   0x14138c1fb sub_14135f700
 *   0x14138c226 (indirect)
 *   0x14138c248 (indirect)
 *   0x14138c288 (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14138c150(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x48_64, f0x80_64, f0x4350_64 */

struct s_14138c150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c150_32) == 16, "");

struct class_142010358; /* likely: a class, its layout is in types.h */

struct s_14138c150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413c0710_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c150_33) == 48, "");

struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

struct s_14138c150_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14138c150_34 * */
    uint64_t f0x10_64; /* struct s_14138c150_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c150_34) == 24, "");

struct s_14138c150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14138c150_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138c150_35) == 16, "");

// 0x14138c150 sub_14138c150 (344 bytes)
// likely: that there is no result (heuristic)
void sub_14138c150(struct class_14200cf98 *this)
{
    struct s_14138c150_32 *v1;
    void *v2, *v5, *v6;
    struct class_142010358 *v3;
    struct class_142010358 *v4;
    struct s_14138c150_34 *v7, *v8, *v9;
    struct s_14138c150_35 *v10;

    while (this->f0x20_64 != 0) {
        v1 = (struct s_14138c150_32 *)this->f0x20_64;
        this->f0x20_64 = v1->f0x8_64;
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (struct class_142010358 *)VCALL(v2, 10)(v2, 152, 0) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = (void *)this->f0x80_64;
            v4 = (struct class_142010358 *)class_142010358__ctor(v3, *(uint64_u *)(this->f0x48_64 + 40), v5 == NULL ? 0 : (uint64_t)v5 + 16, 0);
        }
        v6 = (void *)this->f0x18_64;
        VCALL(v6, 31)(v6, v1, v4) /* likely */;
        VCALL(v1, 0)(v1, 1) /* likely */;
        if (v4 != NULL) {
            sub_14135f700(v4);
        }
    }
    v7 = (struct s_14138c150_34 *)this->f0x4350_64;
    while (v7 != NULL) {
        if ((uint8_t)VCALL(v7, 2)(v7) /* likely */ == 0) {
            return;
        }
        v7 = (struct s_14138c150_34 *)v7->f0x8_64;
    }
    v8 = (struct s_14138c150_34 *)this->f0x4350_64;
    for (;;) {
        if (v8 == NULL) {
            return;
        }
        if ((uint8_t)VCALL(v8, 1)(v8) /* likely */ == 0) {
            v8 = (struct s_14138c150_34 *)v8->f0x8_64;
        } else {
            v9 = (struct s_14138c150_34 *)v8->f0x8_64;
            if (v9 != NULL) {
                v9->f0x10_64 = v8->f0x10_64;
            }
            v10 = (struct s_14138c150_35 *)v8->f0x10_64;
            if (v10 != NULL) {
                v10->f0x8_64 = (uint64_t)v9;
            }
            if (this->f0x4350_64 == (uint64_t)v8) {
                this->f0x4350_64 = (uint64_t)v9;
            }
            VCALL(v8, 0)(v8, 1) /* likely */;
            v8 = v9;
        }
    }
}
