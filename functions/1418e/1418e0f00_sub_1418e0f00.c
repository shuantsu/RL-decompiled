/* sub_1418e0f00 @ 0x1418e0f00
 * 508 bytes, 21 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e0f2f (indirect)
 *   0x1418e0f38 (indirect)
 *   0x1418e0f5c class_142089fa8::vf3
 *   0x1418e0f8c (indirect)
 *   0x1418e0fad (indirect)
 *   0x1418e0fde (indirect)
 *   0x1418e1007 (indirect)
 *   0x1418e1036 (indirect)
 *   0x1418e1057 (indirect)
 *   0x1418e1080 (indirect)
 *   0x1418e1094 (indirect)
 *   0x1418e10ba (indirect)
 *   0x1418e10e3 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14209d018 "Radius"
 *   0x14209e370 "Height"
 *   0x14209e3b8 "NxCapsuleShape"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1418e0f00(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142089fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1418e0f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0f00_32) == 40, "");

struct s_1418e0f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0f00_33) == 40, "");

struct s_1418e0f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0f00_34) == 40, "");

struct s_1418e0f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0f00_35) == 40, "");

struct s_1418e0f00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0f00_36) == 40, "");

// 0x1418e0f00 sub_1418e0f00 (508 bytes)
// likely: that there is no result (heuristic)
void sub_1418e0f00(struct class_142089fa8 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1418e0f00_32 *v1;
    void *v2, *v4, *v5, *v9, *v10, *v12, *v14;
    struct s_1418e0f00_33 *v3;
    struct class_142089fa8 *v6;
    uint128_t v7;
    struct s_1418e0f00_35 *v8;
    struct s_1418e0f00_34 *v11;
    struct s_1418e0f00_36 *v13;
    uint32_t local_28;

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    if (a4 != 0) {
        class_142089fa8__vf3(a1, a2, a3, a4) /* likely */;
    }
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 5)(v4, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1, 5, "NxCapsuleShape", 1) /* likely */;
    }
    if (a3 == 0) {
        v5 = (void *)a1->f0x18_64;
        v6 = (uint64_t)a1 == 24 ? NULL : a1;
        v7 = VCALL(v5, 48)(v5) /* likely */;
        v8 = *(ptr_u *)&g_1425578c8;
        local_28 = v7;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
        VCALL(v9, 18)(v9, &local_28, v6, a2, "Radius", 1) /* likely */;
        v10 = (void *)a1->f0x18_64;
        local_28 = (uint32_t)VCALL(v10, 49)(v10) /* likely */;
    } else {
        v11 = *(ptr_u *)&g_1425578c8;
        local_28 = 0;
        v6 = (uint64_t)a1 == 24 ? NULL : a1;
        if (v11 == NULL) {
            __trap("bp");
        }
        v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
        VCALL(v12, 18)(v12, &local_28, v6, a2, "Radius", 1) /* likely */;
        local_28 = 0;
    }
    v13 = *(ptr_u *)&g_1425578c8;
    if (v13 == NULL) {
        __trap("bp");
    }
    v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
    VCALL(v14, 18)(v14, &local_28, v6, a2, "Height", 1) /* likely */;
    return;
}
