/* sub_1418e48d0 @ 0x1418e48d0
 * 376 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e48ff (indirect)
 *   0x1418e4908 (indirect)
 *   0x1418e492b class_142089fa8::vf3
 *   0x1418e495b (indirect)
 *   0x1418e497c (indirect)
 *   0x1418e49a5 (indirect)
 *   0x1418e49ce (indirect)
 *   0x1418e49f1 (indirect)
 *   0x1418e4a06 (indirect)
 *   0x1418e4a2e (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14208bf34 "Plane"
 *   0x14209f1d0 "NxPlaneShape"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1418e48d0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142089fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1418e48d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e48d0_32) == 40, "");

struct s_1418e48d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e48d0_33) == 40, "");

struct s_1418e48d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e48d0_34) == 40, "");

// 0x1418e48d0 sub_1418e48d0 (376 bytes)
// likely: that there is no result (heuristic)
void sub_1418e48d0(struct class_142089fa8 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1418e48d0_32 *v1;
    void *v2, *v4, *v6, *v7, *v8, *v10;
    struct s_1418e48d0_33 *v3;
    struct s_1418e48d0_34 *v5;
    uint64_t v9;
    uint8_t local_28[16];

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
        VCALL(v4, 5)(v4, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1, 2, "NxPlaneShape", 1) /* likely */;
    }
    v5 = *(ptr_u *)&g_1425578c8;
    if (a3 == 0) {
        if (v5 == NULL) {
            __trap("bp");
        }
        v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
        v7 = (void *)a1->f0x18_64;
        v8 = *(ptr_u *)v6;
        v9 = VCALL(v7, 53)(v7, local_28) /* likely */;
        VTCALL(v8, 15)(v6, v9, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1, a2, "Plane", 1) /* likely */;
    } else {
        if (v5 == NULL) {
            __trap("bp");
        }
        v10 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
        VCALL(v10, 15)(v10, local_28, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1, a2, "Plane", 1) /* likely */;
    }
    return;
}
