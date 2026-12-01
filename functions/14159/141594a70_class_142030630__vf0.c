/* class_142030630::vf0 @ 0x141594a70
 * name: class_142030630::vf0 (vtable); C name class_142030630__vf0
 * 224 bytes, 18 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141594a86 class_142037010::vf0
 *   0x141594a99 (indirect)
 *   0x141594aa9 (indirect)
 *   0x141594ae7 sub_1413d30c0
 *   0x141594b2b (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142030630 (slot 0, overrides class_14202fc78::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142030630 vtable_142030630 [code]
 * interface:
 *   signature: void class_142030630__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141594a70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594a70_1) == 149, "");

struct class_142030630; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x70_64 */

struct s_141594a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594a70_32) == 228, "");

// 0x141594a70 class_142030630__vf0 (224 bytes)
// likely: that there is no result (heuristic)
void class_142030630__vf0(struct class_142030630 *this, struct s_141594a70_1 *a2, uint64_t a3)
{
    struct s_141594a70_32 *v1;
    uint32_t v2, v3, v7;
    uint64_t v4, v5;
    void *v6;

    class_142037010__vf0((struct class_142037010 *)this, a2, a3);
    if (this->f0x58_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 88) /* likely */;
    }
    if (this->f0x70_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 112) /* likely */;
    }
    v1 = (struct s_141594a70_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xe0_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = sub_1413d30c0(v1, v3);
        v5 = (*(uint8_t *)(v4 + 107) & 1) != 0 ? v4 : 0;
        if (v5 == 0) goto continue_b14;
        v6 = (void *)(v5 + (((uint64_t)*(uint8_t *)(v5 + 109) + 2) << 2));
        if (v6 != NULL && ((a2->f0x94_8 & 4) != 0 || (a3 != (uint64_t)sub_1415943b0 && a3 != (uint64_t)sub_141596110)) && *(uint64_u *)v6 != 0) {
            ((fn_t)a3)(a2, v6) /* likely */;
        }
    continue_b14:
        v7 = v3 + 1;
        v3 = v7;
    } while (v3 < v2);
    return;
}
