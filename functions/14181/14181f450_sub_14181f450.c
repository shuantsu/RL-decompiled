/* sub_14181f450 @ 0x14181f450
 * 551 bytes, 31 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe68a, unwind sub_1419fe6a4, unwind sub_1419fe6be, unwind sub_1419fe6d8
 * calls:
 *   0x14181f4af (indirect)
 *   0x14181f4c7 class_14209b500::class_14209b500
 *   0x14181f4f1 (indirect)
 *   0x14181f509 class_14209b460::class_14209b460
 *   0x14181f530 (indirect)
 *   0x14181f548 class_14209b3d8::class_14209b3d8
 *   0x14181f56f (indirect)
 *   0x14181f587 class_14209b350::class_14209b350
 *   0x14181f5db sub_141753c30
 *   0x14181f5fc sub_1417c2b00
 *   0x14181f60f sub_1417c2b00
 *   0x14181f617 sub_14181f7c0
 *   0x14181f622 (indirect)
 *   0x14181f63e (indirect)
 *   0x14181f647 (indirect)
 *   0x14181f654 (indirect)
 *   0x14181f65c sub_1418180c0
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142082ee0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14181f450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181f450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f450_1) == 12, "");

struct class_142082ee0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_64, f0xa0_64 */

struct class_1420822e8; /* likely: a class, its layout is in types.h */

struct class_14209b500; /* likely: a class, its layout is in types.h */

struct s_14181f450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f450_32) == 24, "");

struct class_14209b460; /* likely: a class, its layout is in types.h */

struct class_14209b3d8; /* likely: a class, its layout is in types.h */

struct class_14209b350; /* likely: a class, its layout is in types.h */

struct s_14181f450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14181f450_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f450_33) == 24, "");

struct s_14181f450_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f450_34) == 40, "");

struct s_1418180c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14181f450 sub_14181f450 (551 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t sub_14181f450(struct class_142082ee0 *this, struct s_14181f450_1 *a2, uint64_t a3, struct class_1420822e8 *a4)
{
    uint32_t v1, v6;
    void *v2, *v7, *v9, *v12, *v17;
    struct class_14209b350 *v3;
    struct s_14181f450_32 *v4;
    struct s_14181f450_33 *v5, *v11;
    struct class_14209b3d8 *v8;
    struct class_14209b460 *v10;
    struct class_14209b500 *v13;
    bool v14;
    uint64_t v15;
    struct s_14181f450_34 *v16;

    v1 = a2->f0x8_32;
    if (v1 == 1) {
        v2 = *(ptr_u *)&g_1425578d0;
        v3 = (struct class_14209b350 *)VCALL(v2, 2)(v2, 144, 0, a4, 0xfffffffffffffffe) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_14181f450_32 *)class_14209b350__ctor(v3, a2, this);
        }
        v5 = NULL;
        v6 = 277;
    } else if (v1 == 2) {
        v7 = *(ptr_u *)&g_1425578d0;
        v8 = (struct class_14209b3d8 *)VCALL(v7, 2)(v7, 192, 0, a4, 0xfffffffffffffffe) /* likely */;
        if (v8 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_14181f450_32 *)class_14209b3d8__ctor(v8, a2, this);
        }
        v5 = NULL;
        v6 = 276;
    } else if (v1 == 3) {
        v9 = *(ptr_u *)&g_1425578d0;
        v10 = (struct class_14209b460 *)VCALL(v9, 2)(v9, 160, 0, a4, 0xfffffffffffffffe) /* likely */;
        if (v10 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_14181f450_32 *)class_14209b460__ctor(v10, a2, this);
        }
        v5 = NULL;
        v6 = 278;
    } else {
        if (v1 != 5) {
            v11 = NULL;
            goto L_b25;
        }
        v12 = *(ptr_u *)&g_1425578d0;
        v13 = (struct class_14209b500 *)VCALL(v12, 2)(v12, 160, 0, a4, 0xfffffffffffffffe) /* likely */;
        if (v13 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_14181f450_32 *)class_14209b500__ctor(v13, a2, this);
        }
        v5 = NULL;
        v6 = 279;
    }
    v14 = v4 == NULL;
    v11 = (struct s_14181f450_33 *)(v14 ? (uint64_t)v5 : (uint64_t)v4 + 96);
    if (!v14) {
        v11->f0x10_64 = (uint64_t)v4;
        v4->f0x10_64 = this->f0x20_64;
        v4->f0x8_64 = this->f0x18_64;
        v15 = this->f0x38_64;
        if (this->f0x40_64 <= v15) {
            sub_141753c30((void *)this + 48, (uint32_t)(((int64_t)(v15 - this->f0x30_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)this->f0x38_64 = v4;
        this->f0x38_64 = this->f0x38_64 + 8;
        sub_1417c2b00(this->f0xa0_64 + 112, 275);
        sub_1417c2b00(this->f0xa0_64 + 112, v6);
        sub_14181f7c0(this);
    }
L_b25:
    if (this->vt->vf6(this) /* likely */ == 0) {
        return (uint64_t)v11;
    }
    v16 = *(ptr_u *)&g_1425578c8;
    if (v16 == NULL) {
        __trap("bp");
    }
    v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
    if ((uint8_t)VCALL(v17, 3)(v17) /* likely */ != 0) {
        sub_1418180c0(this->vt->vf6(this) /* likely */, 1);
    }
    return (uint64_t)v11;
}
