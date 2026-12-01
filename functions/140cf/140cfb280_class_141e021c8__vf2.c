/* class_141e021c8::vf2 @ 0x140cfb280
 * name: class_141e021c8::vf2 (vtable); C name class_141e021c8__vf2
 * 112 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfb2cc sub_1403a9c70
 *   0x140cfb2df (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b790 g_14250b790 read 8
 * class: class_141e021c8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e021c8 vtable_141e021c8 [code]
 * interface:
 *   signature: i32@rax class_141e021c8__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e021c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_141e01428; /* likely: a class, its layout is in types.h */

// 0x140cfb280 class_141e021c8__vf2 (112 bytes)
// likely: the result (heuristic)
int32_t class_141e021c8__vf2(struct class_141e021c8 *this, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct class_141e01428 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct class_141e01428 *)a5;
    v2 = *(uint64_u *)&g_14250b790;
    local_28 = *(uint64_u *)a2;
    v3 = *(uint64_u *)a3;
    local_10 = 0;
    local_18 = a4;
    local_20 = v3;
    if (v1 == NULL) {
        v1 = (struct class_141e01428 *)this->f0x10_64;
    }
    v4 = (uint64_t)v1->vt->vf67;
    ((fn_t)v4)(v1, sub_1403a9c70(v1, v2, 0), &local_28, 0) /* likely */;
    return local_10;
}
