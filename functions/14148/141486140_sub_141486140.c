/* sub_141486140 @ 0x141486140
 * 621 bytes, 23 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141486189 (indirect)
 *   0x1414861a5 (indirect)
 *   0x141486204 floorf (import)
 *   0x141486224 floorf (import)
 *   0x1414862c5 (indirect)
 *   0x1414862e5 (indirect)
 *   0x141486315 (indirect)
 *   0x141486359 (indirect)
 *   0x14148637d (indirect)
 *   0x141486397 __security_check_cookie
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x14200e6d4 g_14200e6d4 read|addr|indexed 1
 * interface:
 *   signature: void sub_141486140(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141486140_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486140_32) == 8, "");

// 0x141486140 sub_141486140 (621 bytes)
// likely: that there is no result (heuristic)
void sub_141486140(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_141486140_32 *v1;
    uint32_t v2, v3, v14, v15, v16, v19;
    uint64_t v4, v5, v6, v17, v18;
    float v7, v10;
    uint128_t v8, v9, v11, v12;
    uint16_t v13;
    uint8_t local_a08[32];
    uint8_t local_9e8[4];
    uint8_t local_9e4[764];
    uint8_t local_6e8[4];
    uint8_t local_6e4[1276];
    uint8_t local_1e8[384];

    v1 = (struct s_141486140_32 *)a5;
    VCALL(a2, 13)(a2, 0, local_a08) /* likely */;
    v2 = (uint32_t)VCALL(a2, 14)(a2, local_a08, local_6e8, 64) /* likely */;
    v3 = v2;
    while (v3 != 0) {
        if (v3 == 0) goto continue_b14;
        v4 = (uint64_t)local_6e4;
        v5 = (uint64_t)local_9e4;
        v6 = v3;
        do {
            v7 = *(float_u *)(v4 - 4);
            if (!(0.0f > v7)) {
                v8 = (uint128_t)as_u32(v7 + 0.5f);
            } else {
                v8 = (uint128_t)as_u32(v7 - 0.5f);
            }
            v9 = floorf(v8) /* likely */;
            v10 = *(float_u *)v4;
            *(uint16_u *)(v5 - 4) = f32_to_i32_trunc(as_f32((uint32_t)v9));
            if (!(0.0f > v10)) {
                v11 = (uint128_t)as_u32(v10 + 0.5f);
            } else {
                v11 = (uint128_t)as_u32(v10 - 0.5f);
            }
            v12 = floorf(v11) /* likely */;
            v13 = *(uint16_u *)(v4 + 12);
            *(uint16_u *)(v5 - 2) = f32_to_i32_trunc(as_f32((uint32_t)v12));
            if (((uint8_t)v13 & 0x10) == 0) {
                v14 = *(uint32_u *)(a4 + ((int64_t)(int32_t)((uint32_t)*(uint16_u *)(v4 + ((uint64_t)((uint32_t)((uint64_t)v13 >> 5) & 1) << 1) + 8) - 1) << 2));
                *(uint32_u *)v5 = v14;
            } else {
                *(uint32_u *)v5 = ((*(uint32_u *)(a4 + ((int64_t)(int32_t)((uint32_t)*(uint16_u *)(v4 + 10) - 1) << 2)) | *(uint32_u *)(a4 + ((int64_t)(int32_t)((uint32_t)*(uint16_u *)(v4 + 8) - 1) << 2))) >> 1) & 0x7f7f7f7f;
            }
            *(uint8_t *)(v5 + 4) = *(uint8_t *)(g_14200e6d4 + ((uint32_t)v13 & 3));
            *(uint8_t *)(v5 + 5) = *(uint8_t *)(g_14200e6d4 + ((uint32_t)((uint64_t)v13 >> 2) & 3));
            v4 = v4 + 20;
            v5 = v5 + 12;
            v6 = v6 - 1;
        } while (v6 != 0);
    continue_b14:
        VCALL(a3, 3)(a3, 0, v1->f0x0_32, local_9e8, v3) /* likely */;
        v1->f0x0_32 = v1->f0x0_32 + v3;
        v15 = (uint32_t)VCALL(a2, 14)(a2, local_a08, local_6e8, 64) /* likely */;
        v3 = v15;
    }
    v16 = (uint32_t)VCALL(a2, 12)(a2, 0) /* likely */;
    if (v16 == 0) {
        return;
    }
    v17 = 0;
    do {
        if ((uint32_t)(v17 + 64) <= v16) {
            v18 = 64;
        } else {
            if (v16 == (uint32_t)v17) break;
            v18 = v16 - (uint32_t)v17;
        }
        VCALL(a2, 15)(a2, 0, local_1e8, (uint32_t)v17, (uint32_t)v18) /* likely */;
        VCALL(a3, 4)(a3, 0, v1->f0x4_32 * 3, local_1e8, (uint32_t)(v18 * 3)) /* likely */;
        v1->f0x4_32 = v1->f0x4_32 + (uint32_t)v18;
        v19 = (uint32_t)v17 + (uint32_t)v18;
        v17 = v19;
    } while (v19 < v16);
    return;
}
