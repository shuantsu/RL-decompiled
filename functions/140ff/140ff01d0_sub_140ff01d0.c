/* sub_140ff01d0 @ 0x140ff01d0
 * 139 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff01e7 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff01f7 class_141f1f330::class_141f1f330
 *   0x140ff020e sub_1410584d0
 *   0x140ff0222 (indirect)
 *   0x140ff0244 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ff01d0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff01d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct class_3493 * */
    uint8_t _pad_0x100[42];
    uint16_t f0x12a_16;
    uint8_t _pad_0x12c[1];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff01d0_0) == 302, "");

struct class_141f1f330; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

struct class_141f1f390; /* likely: a class, its layout is in types.h */

// 0x140ff01d0 sub_140ff01d0 (139 bytes)
// likely: the result (heuristic)
struct class_141f1f330 *sub_140ff01d0(struct s_140ff01d0_0 *a1, uint16_t a2)
{
    struct class_141f1f330 *v1;
    struct class_141f1f330 *v2;
    struct class_141f1f390 *v3;
    uint32_t v4;

    v1 = (struct class_141f1f330 *)AK__MemoryMgr__Malloc(0, 56) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct class_141f1f330 *)class_141f1f330__ctor(v1, a2);
    if (v2 == NULL) {
        return NULL;
    }
    if ((uint32_t)sub_1410584d0(v2, a1->f0x12a_16) == 1) {
        if ((a1->f0x12d_8 & 8) != 0) {
            v3 = (struct class_141f1f390 *)a1->f0xf8_64;
            v4 = (uint32_t)v3->vt->vf12(v3) /* likely */;
            v2->f0xc_32 = v4;
            v2->f0x8_32 = v4;
        }
        return v2;
    }
    v2->vt->vf1__purecall(v2) /* likely */;
    return NULL;
}
