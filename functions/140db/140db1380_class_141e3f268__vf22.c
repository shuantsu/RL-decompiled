/* class_141e3f268::vf22 @ 0x140db1380
 * name: class_141e3f268::vf22 (vtable); C name class_141e3f268__vf22
 * 274 bytes, 9 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5050
 * calls:
 *   0x140db13f4 sub_140419c60
 *   0x140db1408 sub_14038f5c0
 *   0x140db1448 class_141e3f038::class_141e3f038
 *   0x140db146f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 22 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf22(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct class_141e3f038; /* likely: a class, its layout is in types.h */

// 0x140db1380 class_141e3f268__vf22 (274 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf22(struct class_141e3f268 *this, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    struct class_141e3f038 *v3;
    struct class_141e3f038 *v4;
    void *v5, *v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = (uint64_t)&local_30;
    local_30 = 0;
    local_20 = (uint64_t)&local_28;
    local_28 = 0;
    local_20 = 0;
    v1 = a6;
    v2 = sub_140419c60(a3, a4, a5, v1, &local_20, &local_28, &local_30);
    if (v2 == 0) {
        v3 = (struct class_141e3f038 *)sub_14038f5c0(144) /* likely */;
        local_20 = (uint64_t)v3;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_141e3f038 *)class_141e3f038__ctor(v3, a3, a4, a5, v1, 0, 0, 0, this->f0xa0_64);
        }
        v5 = (void *)(v4 == NULL ? 0 : (uint64_t)v4 + 16);
    } else {
        v5 = *(ptr_u *)v2;
    }
    *(ptr_u *)a2 = v5;
    if (v5 != NULL) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 204)(v6, v5) /* likely */;
    }
    return a2;
}
