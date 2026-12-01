/* class_141d094e0::vf80 @ 0x1409dc7a0
 * name: class_141d094e0::vf80 (vtable); C name class_141d094e0__vf80
 * 212 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409dc81a (indirect)
 *   0x1409dc847 class_141d09208::vf80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fd270 g_1424fd270 read 8
 *   0x1424fd278 g_1424fd278 read 8
 *   0x1424fd280 g_1424fd280 read 8
 *   0x1424fd288 g_1424fd288 read 8
 *   0x1424fd290 g_1424fd290 read 8
 *   0x1424fd298 g_1424fd298 read 8
 * class: class_141d094e0 (slot 80, overrides class_141d09208::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141d094e0 vtable_141d094e0 [code]
 * interface:
 *   signature: i32@rax class_141d094e0__vf80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d094e0; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_32, f0x1d4_64 */

// 0x1409dc7a0 class_141d094e0__vf80 (212 bytes)
// likely: the result (heuristic)
int32_t class_141d094e0__vf80(struct class_141d094e0 *this, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint32_t local_28;
    uint32_t local_20;

    v1 = a5;
    v2 = a6;
    if (a3 != *(uint64_u *)&g_1424fd270 && a3 != *(uint64_u *)&g_1424fd278 && a3 != *(uint64_u *)&g_1424fd280 && a3 != *(uint64_u *)&g_1424fd288 && a3 != *(uint64_u *)&g_1424fd290 && a3 != *(uint64_u *)&g_1424fd298) {
        v3 = this->f0x1d0_32;
        this->f0x1d0_32 = ((v3 ^ v2) & 1) ^ v3;
    }
    if ((uint32_t)this->vt->vf92(this, this->f0x1d4_64) /* likely */ != 0) {
        this->f0x1d0_32 = this->f0x1d0_32 | 1;
    }
    local_20 = v2;
    local_28 = v1;
    v4 = class_141d09208__vf80((struct class_141d09208 *)this, a2, a3, a4);
    this->f0x1d4_64 = 84;
    return v4;
}
