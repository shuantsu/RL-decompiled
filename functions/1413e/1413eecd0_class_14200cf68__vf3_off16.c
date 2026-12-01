/* class_14200cf68::vf3_off16 @ 0x1413eecd0
 * name: class_14200cf68::vf3_off16 (vtable); C name class_14200cf68__vf3_off16
 * 141 bytes, 17 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eece7 sub_14135f680
 *   0x1413eed04 sub_14135f680
 *   0x1413eed21 sub_14135f680
 *   0x1413eed3e sub_14135f680
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf68 (slot 3 of its table at +0x10, overrides sub_14135f160)
 * vtable slots:
 *   slot 3 of 0x14200cf70 vtable_14200cf70 [code]
 * interface:
 *   signature: i64@rax class_14200cf68__vf3_off16(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008448; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413eecd0 class_14200cf68__vf3_off16 (141 bytes)
// likely: the result (heuristic)
uint64_t class_14200cf68__vf3_off16(struct class_142008448 *this, uint64_t a2)
{
    void *v1, *v3, *v5, *v7, *v8;
    struct s_14135f680_0 *v2;
    struct s_14135f680_0 *v4;
    struct s_14135f680_0 *v6;
    struct s_14135f680_0 *v9;

    if ((uint32_t)a2 == 17) {
        v1 = (void *)this + 8;
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_14135f680(v2);
        }
        return *(uint64_u *)v1;
    }
    if ((uint32_t)a2 == 20) {
        v3 = (void *)this + 16;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_14135f680(v4);
        }
        return *(uint64_u *)v3;
    }
    if ((uint32_t)a2 == 19) {
        v5 = (void *)this + 24;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            sub_14135f680(v6);
        }
        return *(uint64_u *)v5;
    }
    if ((uint32_t)a2 != 1) {
        v7 = *(ptr_u *)((void *)this + 40);
        return VCALL(v7, 3)(v7, a2) /* likely */;
    }
    v8 = (void *)this + 32;
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        sub_14135f680(v9);
    }
    return *(uint64_u *)v8;
}
