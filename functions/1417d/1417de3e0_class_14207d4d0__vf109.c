/* class_14207d4d0::vf109 @ 0x1417de3e0
 * name: class_14207d4d0::vf109 (vtable); C name class_14207d4d0__vf109
 * 225 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417de405 (indirect)
 *   0x1417de40e (indirect)
 *   0x1417de42a (indirect)
 *   0x1417de433 (indirect)
 *   0x1417de447 sub_141804440
 *   0x1417de461 (indirect)
 *   0x1417de46a (indirect)
 *   0x1417de486 (indirect)
 *   0x1417de48f (indirect)
 *   0x1417de4a3 (indirect)
 *   0x1417de4b2 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207d4d0 (slot 109, introduced)
 * vtable slots:
 *   slot 109 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf109(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_1417de3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417de3e0_32) == 40, "");

struct s_1417de3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417de3e0_33) == 40, "");

struct s_141804440_0; /* likely: accessed elsewhere (types.h) */

struct s_1417de3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417de3e0_34) == 40, "");

struct s_1417de3e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417de3e0_35) == 40, "");

// 0x1417de3e0 class_14207d4d0__vf109 (225 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf109(struct class_14207d4d0 *this, void *a2)
{
    struct s_1417de3e0_32 *v1;
    void *v2, *v4, *v6, *v8;
    struct s_1417de3e0_33 *v3;
    struct s_1417de3e0_34 *v5;
    struct s_1417de3e0_35 *v7;
    uint64_t v9;

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        if (((uint8_t)VCALL(v4, 20)(v4) /* likely */ & 0x20) != 0) {
            sub_141804440(this->f0x280_64, a2);
        }
    }
    v5 = *(ptr_u *)&g_1425578c8;
    if (v5 == NULL) {
        __trap("bp");
    }
    v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
    if ((uint8_t)VCALL(v6, 3)(v6) /* likely */ == 0) {
        return;
    }
    v7 = *(ptr_u *)&g_1425578c8;
    if (v7 == NULL) {
        __trap("bp");
    }
    v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
    if ((VCALL(v8, 20)(v8) /* likely */ >> 8) & 1) {
        v9 = this->vt->vf64(this, 1) /* likely */;
        VCALL(a2, 2)(a2, v9) /* likely */;
    }
    return;
}
