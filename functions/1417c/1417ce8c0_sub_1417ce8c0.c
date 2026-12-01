/* sub_1417ce8c0 @ 0x1417ce8c0
 * 227 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd30a
 * calls:
 *   0x1417ce8e5 sub_1417d1600
 *   0x1417ce8f6 (indirect)
 *   0x1417ce912 (indirect)
 *   0x1417ce92c class_142090108::class_142090108
 *   0x1417ce94c (indirect)
 *   0x1417ce965 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417ce8c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

struct s_1417ce8c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct class_4591 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ce8c0_32) == 32, "");

struct class_142090108; /* likely: a class, its layout is in types.h */

struct s_1417ce8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ce8c0_33) == 40, "");

// 0x1417ce8c0 sub_1417ce8c0 (227 bytes)
// likely: that there is no result (heuristic)
void sub_1417ce8c0(struct class_14207a490 *this, uint64_t a2)
{
    struct s_1417ce8c0_32 *v1;
    void *v2, *v3, *v7;
    struct class_142090108 *v4;
    uint64_t v5;
    struct s_1417ce8c0_33 *v6;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->f0x628_64 = a2;
    sub_1417d1600(this, 1, 1);
    v1 = (struct s_1417ce8c0_32 *)this->f0x628_64;
    v2 = (void *)VCALL(v1, 39)(v1, 0) /* likely */;
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = (struct class_142090108 *)VCALL(v3, 2)(v3, 64, 33) /* likely */;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        class_142090108__ctor(v4, v2, 0, this, /*out rax*/ &v5);
    }
    v6 = *(ptr_u *)&g_1425578c8;
    if (v6 != NULL) {
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        VCALL(v7, 7)(v7, (void *)this + 2004, v5, 1) /* likely */;
        *(ptr_u *)(this->f0x628_64 + 8) = (void *)sub_1417d4510;
        *(ptr_u *)(this->f0x628_64 + 16) = (void *)sub_1417d4560;
        *(ptr_u *)(this->f0x628_64 + 24) = this;
        return;
    }
    __trap("bp");
}
