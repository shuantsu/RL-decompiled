/* sub_1405002f0 @ 0x1405002f0
 * 133 bytes, 11 blocks, 32 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8deb0 slot 94, class_141b8e7e0 slot 94, class_141b90638 slot 94, class_141bd6178 slot 94, class_141bd6a58 slot 94
 * vtable slots:
 *   slot 94 of 0x141b8deb0 vtable_141b8deb0 [code]
 *   slot 94 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 94 of 0x141b90638 vtable_141b90638 [code]
 *   slot 94 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 94 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void sub_1405002f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8deb0; /* likely: a class, its layout is in types.h */

// 0x1405002f0 sub_1405002f0 (133 bytes)
// likely: that there is no result (heuristic)
void sub_1405002f0(struct class_141b8deb0 *this, uint64_t a2, void *a3)
{
    if (a2 == 1190) {
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 228);
        return;
    }
    if (a2 == 1191) {
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 256);
        return;
    }
    if (a2 == 1192) {
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 284);
        return;
    }
    if (a2 == 1193) {
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 316);
        return;
    }
    if (a2 != 1194) {
        return;
    }
    *(uint128_u *)a3 = *(uint128_u *)((void *)this + 400);
    return;
}
