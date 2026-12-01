/* sub_14179ef80 @ 0x14179ef80
 * 496 bytes, 10 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc180, unwind sub_1419fc1ad
 * calls:
 *   0x14179efc9 sub_14179eeb0
 *   0x14179f007 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14179f027 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14179f038 sub_14179f4b0
 *   0x14179f087 sub_1417a30e0
 *   0x14179f11e void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14179f138 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14179f14b __security_check_cookie
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14179ef80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14179eeb0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1417a32b0_2; /* likely: accessed elsewhere (types.h) */

struct s_14179eeb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14179eeb0_1; /* likely: accessed elsewhere (types.h) */

// 0x14179ef80 sub_14179ef80 (496 bytes)
// likely: the result (heuristic)
uint128_t sub_14179ef80(struct s_14179eeb0_0 *a1, struct s_14179eeb0_1 *a2, struct s_1417a32b0_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v8, v10, v11, v12;
    int32_t v5, v6, v7;
    uint128_t v9, v13;
    uint8_t local_178[32];
    uint64_t local_158;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_c8[96];

    local_138 = 0xfffffffffffffffe;
    v1 = (void *)a6;
    v2 = (void *)sub_14179eeb0(a1, a2, v1);
    if (v2 != NULL) {
        local_158 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(local_c8, 12, 8, sub_1402d4060);
        local_158 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(&local_128, 12, 8, sub_1402d4060);
        sub_14179f4b0(a1, local_c8);
        if (*(int32_u *)v1 >= 1) {
            v3 = a5;
            v4 = (uint64_t)&local_128;
            v5 = 0;
            do {
                sub_1417a30e0(local_c8 + (int64_t)*(int8_t *)v2 * 12, a4, v3, a3, &local_148);
                *(uint64_u *)v4 = local_148;
                *(uint32_u *)(v4 + 8) = local_140;
                v6 = v5 + 1;
                v2 = v2 + 1;
                v4 = v4 + 12;
                v5 = v6;
            } while (v5 < *(int32_u *)v1);
        }
        v7 = *(uint32_u *)v1 - 1;
        v8 = (uint64_t)local_178 + (int64_t)v7 * 12;
        v9 = (uint128_t)as_u32((*(float_u *)(v8 + 80) - as_f32(local_128)) * (as_f32(local_124) + *(float_u *)(v8 + 84)));
        if (v7 >= 1) {
            v10 = (uint64_t)&local_124;
            v11 = (uint32_t)v7;
            do {
                v12 = v10 + 12;
                v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + (*(float_u *)(v10 - 4) - *(float_u *)(v10 + 8)) * (*(float_u *)v12 + *(float_u *)v10)), 0, 32);
                v10 = v12;
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        eh_vector_destructor_iterator(&local_128, 12, 8, AK__TempAlloc__DumpTempAllocsToFile);
        eh_vector_destructor_iterator(local_c8, 12, 8, AK__TempAlloc__DumpTempAllocsToFile);
        v13 = insert128(v9, as_u32(as_f32((uint32_t)v9) * 0.5f), 0, 32);
    } else {
        v13 = 0xbf800000;
    }
    return v13;
}
