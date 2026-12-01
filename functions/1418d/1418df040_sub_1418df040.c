/* sub_1418df040 @ 0x1418df040
 * 363 bytes, 18 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418df077 (indirect)
 *   0x1418df080 (indirect)
 *   0x1418df0a4 class_142089fa8::vf3
 *   0x1418df0d4 (indirect)
 *   0x1418df0f5 (indirect)
 *   0x1418df127 (indirect)
 *   0x1418df140 (indirect)
 *   0x1418df161 (indirect)
 *   0x1418df18a (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14209d018 "Radius"
 *   0x14209db08 "NxSphereShape"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1418df040(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142089fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1418df040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418df040_32) == 40, "");

struct s_1418df040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418df040_33) == 40, "");

struct s_1418df040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418df040_34) == 40, "");

struct s_1418df040_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418df040_35) == 40, "");

// 0x1418df040 sub_1418df040 (363 bytes)
// likely: that there is no result (heuristic)
void sub_1418df040(struct class_142089fa8 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1418df040_32 *v1;
    void *v2, *v4, *v5;
    struct s_1418df040_33 *v3;
    uint128_t v6;
    struct s_1418df040_35 *v7;
    uint64_t v8;
    struct class_142089fa8 *v9;
    struct s_1418df040_34 *v10;
    uint32_t local_18;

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
        VCALL(v4, 5)(v4, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1, 4, "NxSphereShape", 1) /* likely */;
    }
    if (a3 == 0) {
        v5 = (void *)a1->f0x18_64;
        v6 = VCALL(v5, 48)(v5) /* likely */;
        v7 = *(ptr_u *)&g_1425578c8;
        local_18 = v6;
        if (v7 == NULL) {
            __trap("bp");
        }
        v8 = VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
        v9 = (uint64_t)a1 == 24 ? NULL : a1;
    } else {
        v10 = *(ptr_u *)&g_1425578c8;
        local_18 = 0;
        if (v10 == NULL) {
            __trap("bp");
        }
        v8 = VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
        v9 = (uint64_t)a1 == 24 ? NULL : a1;
    }
    VCALL(v8, 18)(v8, &local_18, v9, a2, "Radius", 1) /* likely */;
    return;
}
