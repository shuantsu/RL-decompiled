/* sub_1417a2560 @ 0x1417a2560
 * 639 bytes, 11 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a2643 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417a26ab sub_141771df0
 *   0x1417a26c5 sub_141771df0
 *   0x1417a26d5 sub_141779e20
 *   0x1417a2727 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417a27a0 sub_14179ea50
 *   0x1417a27b6 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1417a2560(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417a2560_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2560_32) == 12, "");

struct s_14179ea50_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a2560 sub_1417a2560 (639 bytes)
// likely: the result (heuristic)
int8_t sub_1417a2560(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    bool v1;
    uint32_t v2, v21;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v22;
    void *v6, *v12, *v13, *v14;
    float v7, v17, v18, v19, v20;
    struct s_141771df0_1 *v15;
    struct s_1417a2560_32 *v16;
    uint8_t local_118[32];
    uint64_t local_f8;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_bc[12];
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_94;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;

    local_d0 = 0xfffffffffffffffe;
    local_e0 = (uint64_t)a3;
    local_d8 = a1;
    v1 = a2 == 0;
    if (v1) {
        return 0;
    }
    if (a3 == NULL || a4 == NULL) {
        return 0;
    }
    v2 = a2 / 3;
    local_e8 = v2;
    if (v1) {
        v3 = 0;
        v4 = v2;
    } else {
        v5 = 0;
        v4 = v2;
        v6 = a3;
        v7 = -3.4028235e38f;
        v3 = 0;
        do {
            v8 = (uint32_t)(v5 + v4) % a2;
            v9 = *(uint32_u *)(a3 + ((uint64_t)((uint32_t)(v8 + v4) % a2) << 2));
            v10 = *(uint32_u *)(a3 + (v8 << 2));
            v11 = *(uint32_u *)v6;
            local_f8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(&local_a0, 12, 3, sub_1402d4060);
            v12 = a4 + v11 * 12;
            local_a0 = *(uint64_u *)v12;
            local_98 = *(uint32_u *)(v12 + 8);
            v13 = a4 + v10 * 12;
            local_94 = *(uint64_u *)v13;
            local_8c = *(uint32_u *)(v13 + 8);
            v14 = a4 + v9 * 12;
            local_88 = *(uint64_u *)v14;
            local_80 = *(uint32_u *)(v14 + 8);
            v15 = (struct s_141771df0_1 *)sub_141771df0(&local_a0, local_c8, &local_88);
            v16 = (struct s_1417a2560_32 *)sub_141779e20(sub_141771df0(&local_a0, local_bc, &local_94), local_b0, v15);
            v17 = v16->f0x4_f32;
            v18 = v16->f0x0_f32;
            v19 = v16->f0x8_f32;
            v20 = f32_sqrt(v18 * v18 + v17 * v17 + v19 * v19) * 0.5f;
            if (v20 > v7) {
                v7 = v20;
                v3 = (uint32_t)v5;
            }
            eh_vector_destructor_iterator(&local_a0, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
            v21 = (uint32_t)v5 + 1;
            a3 = (void *)local_e0;
            v4 = local_e8;
            v5 = v21;
            v6 = v6 + 4;
        } while (v21 < a2);
    }
    v22 = (uint32_t)(v3 + v4) % a2;
    sub_14179ea50(local_d8, a4 + (uint64_t)*(uint32_u *)(a3 + ((uint64_t)(uint32_t)v3 << 2)) * 12, a4 + (uint64_t)*(uint32_u *)(a3 + (v22 << 2)) * 12, a4 + (uint64_t)*(uint32_u *)(a3 + ((uint64_t)((uint32_t)(v22 + v4) % a2) << 2)) * 12);
    return 1;
}
