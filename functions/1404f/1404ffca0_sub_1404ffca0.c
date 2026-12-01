/* sub_1404ffca0 @ 0x1404ffca0
 * 627 bytes, 53 blocks, 158 instructions; found by Pointer (Medium confidence); state ok
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8deb0 slot 92, class_141b8e7e0 slot 92, class_141b90638 slot 92, class_141bd6178 slot 92, class_141bd6a58 slot 92
 * vtable slots:
 *   slot 92 of 0x141b8deb0 vtable_141b8deb0 [code]
 *   slot 92 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 92 of 0x141b90638 vtable_141b90638 [code]
 *   slot 92 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 92 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: i32@rax sub_1404ffca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8deb0; /* likely: a class, its layout is in types.h; fields used here: f0xf4_32, f0x118_32, f0x12c_32, f0x130_32, f0x134_32, f0x138_32, f0x14c_32, f0x150_32, f0x160_32, f0x1a4_32, f0x1ac_32, f0x1b4_32, f0x1bc_32, f0x1c4_32, f0x1cc_32, f0x1d4_32, … (26 in all) */

// 0x1404ffca0 sub_1404ffca0 (627 bytes)
// likely: the result (heuristic)
int32_t sub_1404ffca0(struct class_141b8deb0 *this, uint64_t a2, void *a3)
{
    if (a2 == 1165) {
        *(uint32_u *)a3 = this->f0xf4_32;
        return 1;
    }
    if (a2 == 1166) {
        *(uint32_u *)a3 = this->f0x118_32;
        return 1;
    }
    if (a2 == 1167) {
        *(uint32_u *)a3 = this->f0x12c_32;
        return 1;
    }
    if (a2 == 1168) {
        *(uint32_u *)a3 = this->f0x130_32;
        return 1;
    }
    if (a2 == 1169) {
        *(uint32_u *)a3 = this->f0x134_32;
        return 1;
    }
    if (a2 == 1170) {
        *(uint32_u *)a3 = this->f0x138_32;
        return 1;
    }
    if (a2 == 1171) {
        *(uint32_u *)a3 = this->f0x14c_32;
        return 1;
    }
    if (a2 == 1172) {
        *(uint32_u *)a3 = this->f0x150_32;
        return 1;
    }
    if (a2 == 1173) {
        *(uint32_u *)a3 = this->f0x1a4_32;
        return 1;
    }
    if (a2 == 1174) {
        *(uint32_u *)a3 = this->f0x1ac_32;
        return 1;
    }
    if (a2 == 1175) {
        *(uint32_u *)a3 = this->f0x1b4_32;
        return 1;
    }
    if (a2 == 1176) {
        *(uint32_u *)a3 = this->f0x1bc_32;
        return 1;
    }
    if (a2 == 1177) {
        *(uint32_u *)a3 = this->f0x1c4_32;
        return 1;
    }
    if (a2 == 1178) {
        *(uint32_u *)a3 = this->f0x1cc_32;
        return 1;
    }
    if (a2 == 1179) {
        *(uint32_u *)a3 = this->f0x1d4_32;
        return 1;
    }
    if (a2 == 1180) {
        *(uint32_u *)a3 = this->f0x1dc_32;
        return 1;
    }
    if (a2 == 1181) {
        *(uint32_u *)a3 = this->f0x1e4_32;
        return 1;
    }
    if (a2 == 1182) {
        *(uint32_u *)a3 = this->f0x1ec_32;
        return 1;
    }
    if (a2 == 1183) {
        *(uint32_u *)a3 = this->f0x1f4_32;
        return 1;
    }
    if (a2 == 1184) {
        *(uint32_u *)a3 = this->f0x1fc_32;
        return 1;
    }
    if (a2 == 1185) {
        *(uint32_u *)a3 = this->f0x200_32;
        return 1;
    }
    if (a2 == 1186) {
        *(uint32_u *)a3 = this->f0x204_32;
        return 1;
    }
    if (a2 == 1187) {
        *(uint32_u *)a3 = this->f0x208_32;
        return 1;
    }
    if (a2 == 1188) {
        *(uint32_u *)a3 = this->f0x20c_32;
        return 1;
    }
    if (a2 == 1189) {
        *(uint32_u *)a3 = this->f0x210_32;
        return 1;
    }
    if (a2 != 1195) {
        return 0;
    }
    *(uint32_u *)a3 = this->f0x160_32;
    return 1;
}
