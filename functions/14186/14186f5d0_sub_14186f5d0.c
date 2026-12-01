/* sub_14186f5d0 @ 0x14186f5d0
 * 369 bytes, 9 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186f624 sub_14186f9e0
 *   0x14186f637 sub_1417b0ec0
 *   0x14186f64a sub_1417b0ec0
 *   0x14186f692 sub_1418f6310
 *   0x14186f6cd sub_1417b0ec0
 *   0x14186f6f3 sub_141887870
 *   0x14186f71f sub_1418f6310
 *   0x14186f72b __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 137, class_142094950 slot 137, class_142094e80 slot 137, class_1420953d8 slot 137, class_142095910 slot 137, class_142095e58 slot 137, class_1420963f8 slot 137, class_1420968c8 slot 137
 * vtable slots:
 *   slot 137 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 137 of 0x142094950 vtable_142094950 [code]
 *   slot 137 of 0x142094e80 vtable_142094e80 [code]
 *   slot 137 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 137 of 0x142095910 vtable_142095910 [code]
 *   slot 137 of 0x142095e58 vtable_142095e58 [code]
 *   slot 137 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 137 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i64@rax sub_14186f5d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420931d0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0x178_64, f0x198_32 */

struct s_1417b0ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x14186f5d0 sub_14186f5d0 (369 bytes)
// likely: the result (heuristic)
uint64_t sub_14186f5d0(struct class_1420931d0 *this)
{
    uint64_t v1, v5, v9, v11;
    void *v2;
    uint128_t v3, v7;
    uint32_t v4, v6, v8, v10;
    uint8_t local_98[32];
    uint8_t local_78[28];
    uint8_t local_58[32];
    uint8_t local_38[28];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_98;
    v2 = (void *)this->f0x178_64;
    if (v2 == NULL) {
        if (this->f0xf0_32 == 0) {
            return v1;
        }
        if (this->f0x198_32 == 0) {
            sub_141887870(this, local_38);
        } else {
            sub_1417b0ec0((void *)this + 184, local_78, (void *)this + 244);
            v3 = *(uint128_u *)&local_78[12];
            *(uint32_u *)&local_38[8] = *(uint32_u *)&local_78[8];
            *(uint128_u *)&local_38[12] = v3;
            *(uint64_u *)local_38 = *(uint64_u *)local_78;
        }
        v4 = *(uint32_u *)&local_38[24];
        v5 = *(uint64_u *)&local_38[16];
        v6 = this->f0xf0_32;
        *(uint128_u *)local_78 = *(uint128_u *)local_38;
        *(uint64_u *)&local_78[16] = v5;
        *(uint32_u *)&local_78[24] = v4;
        v1 = sub_1418f6310(v6, 4, local_78);
    } else if (this->f0xf0_32 != 0) {
        sub_1417b0ec0(sub_1417b0ec0(sub_14186f9e0(v2 + 372, local_38), local_58, (void *)this + 184), local_78, (void *)this + 244);
        v7 = *(uint128_u *)&local_78[12];
        v8 = *(uint32_u *)&local_78[8];
        v9 = *(uint64_u *)local_78;
        v10 = this->f0xf0_32;
        *(uint128_u *)&local_38[12] = v7;
        *(uint32_u *)&local_38[8] = v8;
        v11 = *(uint64_u *)&local_38[16];
        *(uint64_u *)local_38 = v9;
        *(uint128_u *)local_78 = *(uint128_u *)local_38;
        *(uint64_u *)&local_78[16] = v11;
        *(uint32_u *)&local_78[24] = v_shuffle8x16(v7, v7, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
        v1 = sub_1418f6310(v10, 4, local_78);
    }
    return v1;
}
