/* class_141d5ff78::vf8 @ 0x140b7eb20
 * name: class_141d5ff78::vf8 (vtable); C name class_141d5ff78__vf8
 * 322 bytes, 4 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7ebbb (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5ff78 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141d5ff78 vtable_141d5ff78 [code]
 * interface:
 *   signature: i64@rax class_141d5ff78__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5ff78; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct class_141d5e630; /* likely: a class, its layout is in types.h */

// 0x140b7eb20 class_141d5ff78__vf8 (322 bytes)
// likely: the result; parameter a3, a4 (heuristic)
void *class_141d5ff78__vf8(struct class_141d5ff78 *this, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    struct class_141d5e630 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10, v11, v12, v13;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct class_141d5e630 *)this->f0xe8_64;
    v2 = a5;
    local_88 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint64_u *)local_68 = 0;
    local_60 = 0x3f800000;
    local_5c = 0xffffffff;
    local_58 = 0;
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0xffffffff;
    local_24 = 0;
    v3 = (uint32_t)v1->vt->vf106(v1, &local_88, a4, a3, local_e8, v2 == 0 ? (uint32_t)768 : 256, 0, 0) /* likely */;
    if (v3 != 0) {
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[8] = 0;
        *(uint64_u *)&local_b8[4] = 0;
        *(uint32_u *)&local_b8[12] = 0x3f800000;
    } else {
        v4 = *(uint32_u *)&local_78[4];
        *(uint32_u *)local_d8 = *(uint32_u *)local_78;
        v5 = *(uint32_u *)&local_78[8];
        *(uint32_u *)&local_d8[4] = v4;
        v6 = *(uint32_u *)&local_78[12];
        *(uint32_u *)&local_d8[8] = v5;
        v7 = *(uint32_u *)local_68;
        *(uint32_u *)&local_b8[4] = v6;
        v8 = *(uint32_u *)&local_68[4];
        *(uint32_u *)&local_b8[8] = v7;
        *(uint32_u *)&local_b8[12] = v8;
    }
    v9 = *(uint128_u *)local_d8;
    v10 = local_c8;
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xfffffffe;
    *(uint32_u *)a2 = *(uint32_u *)a2 | (v3 == 0);
    *(uint128_u *)(a2 + 4) = v9;
    v11 = *(uint128_u *)local_b8;
    *(uint128_u *)(a2 + 20) = v10;
    v12 = local_a8;
    *(uint128_u *)(a2 + 36) = v11;
    v13 = local_98;
    *(uint128_u *)(a2 + 52) = v12;
    *(uint128_u *)(a2 + 68) = v13;
    return a2;
}
