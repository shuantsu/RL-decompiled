/* class_141f23b68::vf3 @ 0x1410a41c0
 * name: class_141f23b68::vf3 (vtable); C name class_141f23b68__vf3
 * 249 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a4217 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a4228 class_141f24098::class_141f24098
 *   0x1410a424a (indirect)
 *   0x1410a4266 (indirect)
 *   0x1410a42ab (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23b68 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f23b68 vtable_141f23b68 [code]
 * interface:
 *   signature: i32@rax class_141f23b68__vf3(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a41c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a41c0_1) == 12, "");

struct class_141f24098; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32 */

// 0x1410a41c0 class_141f23b68__vf3 (249 bytes)
// likely: the result (heuristic)
int32_t class_141f23b68__vf3(uint64_t a1, struct s_1410a41c0_1 *a2, void *a3, uint8_t a4)
{
    struct class_141f24098 *v1;
    struct class_141f24098 *v2;
    uint32_t v3, v5, v6;
    void *v4;

    *(uint64_u *)a3 = 0;
    if (!((a2->f0x0_64 != 0) ^ (a2->f0x8_32 != -1))) {
        return 31;
    }
    v1 = (struct class_141f24098 *)AK__MemoryMgr__Malloc(7, 264) /* likely */;
    if (v1 == NULL) {
        return 52;
    }
    v2 = (struct class_141f24098 *)class_141f24098__ctor(v1);
    if (v2 == NULL) {
        return 52;
    }
    v3 = (uint32_t)v2->vt->vf1(v2, a2, 0) /* likely */;
    if (v3 == 1) {
        if (a4 != 0) {
            v4 = (void *)v2 + 144;
            VCALL(v4, 13)(v4) /* likely */;
            v5 = v2->f0xcc_32;
            if (v5 != 1) {
                v6 = v5;
                VCALL(v4, 1)(v4) /* likely */;
                return v6;
            }
        }
        *(ptr_u *)a3 = (void *)v2 + 144;
        return 1;
    }
    v4 = (void *)v2 + 144;
    v6 = v3;
    VCALL(v4, 1)(v4) /* likely */;
    return v6;
}
