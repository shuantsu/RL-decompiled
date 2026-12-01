/* class_14200f478::vf2 @ 0x1413b0450
 * name: class_14200f478::vf2 (vtable); C name class_14200f478__vf2
 * 191 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b046b sub_1413759f0
 *   0x1413b04ac (indirect)
 *   0x1413b04ea (indirect)
 *   0x1413b04fa sub_1413b09a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f478 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14200f478 vtable_14200f478 [code]
 * interface:
 *   signature: void class_14200f478__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b0450_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b0450_1) == 16, "");

struct class_14200f478; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413b0450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b0450_32) == 40, "");

// 0x1413b0450 class_14200f478__vf2 (191 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_14200f478__vf2(struct class_14200f478 *this, struct s_1413b0450_1 *a2, uint64_t a3)
{
    struct s_1413b0450_32 *v1;
    void *v2, *v3;
    uint64_t v4, v5, v6, v7;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    sub_1413759f0(a2, local_48, 58);
    v1 = (struct s_1413b0450_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)local_48;
    local_10 = (uint64_t)&local_38;
    v3 = (void *)VCALL(v2, 1)(v2, &local_20, 58) /* likely */;
    if (v3 != NULL) {
        v4 = a2->f0x8_64;
        v5 = local_40 + 1;
        v6 = v4 < v5 ? v4 : v5;
        v7 = v4 - v6;
        local_38 = a2->f0x0_64 + v6;
        local_30 = v7;
        if (v4 != v6) {
            VCALL(v3, 2)(v3, &local_38, v7, v6) /* likely */;
        }
        sub_1413b09a0(this->f0x8_64, this, v3, 1);
    }
    return;
}
