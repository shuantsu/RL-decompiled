/* class_141e4b750::vf10 @ 0x140de1440
 * name: class_141e4b750::vf10 (vtable); C name class_141e4b750__vf10
 * 170 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de1462 sub_1402ec4a0
 *   0x140de1488 sub_1402d7bd0
 *   0x140de14aa sub_140324c10
 *   0x140de14d5 sub_14077bfb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4b750 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141e4b750 vtable_141e4b750 [code]
 * interface:
 *   signature: void class_141e4b750__vf10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b750; /* likely: a class, its layout is in types.h */

// 0x140de1440 class_141e4b750__vf10 (170 bytes)
// likely: that there is no result (heuristic)
void class_141e4b750__vf10(struct class_141e4b750 *this, int32_t a2, uint64_t a3)
{
    uint64_t v1, v8, v10;
    void *v2, *v3, *v5, *v9, *v11;
    int32_t v4, v6, v7;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (int64_t)a2 * 96 + (uint64_t)this;
    v2 = (void *)(v1 + 8);
    if (sub_1402ec4a0(v2, a3) != 0) {
        return;
    }
    v3 = (void *)(v1 + 100);
    v4 = *(uint32_u *)v3;
    v5 = (void *)(v1 + 96);
    v6 = *(uint32_u *)v5;
    v7 = v6 + 1;
    *(uint32_u *)v5 = v7;
    if (v7 > v4) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v4, 8);
        *(uint32_u *)v3 = v8;
        v9 = (void *)(v1 + 88);
        v10 = *(uint64_u *)v9;
        if (v10 != 0 || (int32_t)v8 >= 1) {
            *(uint64_u *)v9 = sub_140324c10(v10, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    v11 = *(ptr_u *)(v1 + 88);
    local_18 = a3;
    local_10 = v6;
    *(uint64_u *)(v11 + ((int64_t)v6 << 3)) = a3;
    sub_14077bfb0(v2, shadow_1, &local_18, 0);
    return;
}
