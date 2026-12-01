/* sub_1409bd610 @ 0x1409bd610
 * 228 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2330
 * calls:
 *   0x1409bd638 sub_1409bd280
 *   0x1409bd63d sub_14094ce40
 *   0x1409bd673 sub_1409bd280
 *   0x1409bd683 sub_140586630
 *   0x1409bd6bb sub_1409abf30
 * tail calls:
 *   sub_1409b8090
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd5ad8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1409bd610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd5ad8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_1409bd610_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1409bd610_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bd610_32) == 16, "");

struct s_1409bd610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bd610_33) == 96, "");

struct s_1409bd280_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bd610_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bd610_34) == 96, "");

// 0x1409bd610 sub_1409bd610 (228 bytes)
// likely: that there is no result (heuristic)
void sub_1409bd610(struct class_141bd5ad8 *this, struct class_141bd5ad8 *a2)
{
    struct s_1409bd610_32 *v1;
    uint64_t v2;
    struct s_1409bd610_33 *v3;
    struct s_1409bd280_0 *v4;
    struct s_1409bd610_34 *v5;

    sub_1409bd280((void *)this + 16, a2 == NULL ? 0 : (uint64_t)a2 + 16);
    v1 = *(ptr_u *)sub_14094ce40();
    if (v1 == NULL) {
        sub_1409b8090(this); return;
    }
    do {
        v2 = (int64_t)*(int32_u *)v1->f0x0_64 << 3;
        v3 = *(ptr_u *)(a2->f0x78_64 + v2);
        if (v3 == NULL) goto continue_b7;
        v4 = *(ptr_u *)(this->f0x78_64 + v2);
        if (v4 == NULL) {
            v5 = (struct s_1409bd610_34 *)sub_140586630(96, (void *)this + 104);
            if (v5 != NULL) {
                v5->f0x0_64 = 0;
                v5->f0x8_64 = 0;
                v5->f0x20_64 = 0;
                v5->f0x28_64 = 0;
                v5->f0x30_64 = 0;
                v5->f0x40_64 = 0;
                v5->f0x48_32 = 0;
                sub_1409abf30(v5, v3);
                v5->f0x50_32 = v3->f0x50_32;
                v5->f0x58_64 = v3->f0x58_64;
            }
        } else {
            sub_1409bd280(v4, v3);
        }
    continue_b7:
        v1 = (struct s_1409bd610_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    sub_1409b8090(this); return;
}
