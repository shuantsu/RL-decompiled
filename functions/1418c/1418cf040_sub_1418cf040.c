/* sub_1418cf040 @ 0x1418cf040
 * source (likely, from 1 reporter call): ..\..\Physics\src\MirrorManager.cpp
 * 887 bytes, 31 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cf078 (indirect)
 *   0x1418cf081 (indirect)
 *   0x1418cf0a4 (indirect)
 *   0x1418cf0b2 (indirect)
 *   0x1418cf0c1 (indirect)
 *   0x1418cf139 (indirect)
 *   0x1418cf14b (indirect)
 *   0x1418cf165 (indirect)
 *   0x1418cf172 (indirect)
 *   0x1418cf17d sub_1409c4930
 *   0x1418cf1e7 sub_1417bd8c0
 *   0x1418cf21d sub_14185aa50
 *   0x1418cf228 (indirect)
 *   0x1418cf231 (indirect)
 *   0x1418cf243 (indirect)
 *   0x1418cf252 (indirect)
 *   0x1418cf2b0 (indirect)
 *   0x1418cf2fd (indirect)
 *   0x1418cf32c sub_141748260
 *   0x1418cf333 (indirect)
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x14209ae48 "..\\..\\Physics\\src\\MirrorManager.cpp"
 *   0x14209ae80 "Warning: error mapping mesh page to hardware!\n"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1418cf040(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cf040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf040_1) == 24, "");

struct s_1418cf040_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf040_2) == 16, "");

// 0x1418cf040 sub_1418cf040 (887 bytes)
// likely: that there is no result (heuristic)
void sub_1418cf040(uint64_t a1, struct s_1418cf040_1 *a2, struct s_1418cf040_2 *a3, uint8_t a4)
{
    void *v1, *v2, *v6, *v7, *v8, *v14, *v15, *v25;
    uint64_t v3, v24;
    uint32_t v4, v5, v11, v12, v13, v16, v23;
    uint128_t v9, v10;
    float v17, v18, v19, v20, v21, v22;
    uint8_t local_158[16];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint128_t local_130;
    uint128_t local_120;
    uint8_t local_110[8];
    uint64_t local_108;
    uint128_t local_100;
    uint128_t local_f0;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0[16];
    uint128_t local_c0;
    uint128_t local_b0;
    uint32_t local_a0;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    v1 = (void *)a3->f0x8_64;
    shadow_2 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)VCALL(v1, 3)(v1) /* likely */;
    if ((uint32_t)VCALL(v2, 4)(v2) /* likely */ != 1) {
        return;
    }
    if ((uint32_t)VCALL(v1, 1)(v1) /* likely */ != 9) {
        v3 = (uint64_t)&shadow_2;
        v4 = 1;
    } else {
        v3 = VCALL(v1, 118)(v1) /* likely */;
        v5 = (uint32_t)VCALL(v1, 120)(v1) /* likely */;
        if (v5 == 0) {
            return;
        }
        v4 = v5;
    }
    do {
        v6 = *(ptr_u *)v3;
        if ((uint32_t)VCALL(v6, 1)(v6) /* likely */ != 6) goto continue_b26;
        v7 = *(ptr_u *)v3;
        if (VCALL(v7, 2)(v7) /* likely */ != 0) goto continue_b26;
        v8 = *(ptr_u *)v3;
        VCALL(v8, 13)(v8, &local_140) /* likely */;
        VCALL(v8, 14)(v8, local_d0) /* likely */;
        sub_1409c4930(&local_c0, local_d0);
        v9 = local_c0;
        v10 = local_b0;
        local_e0 = local_a0;
        local_100 = v9;
        local_108 = 0;
        local_dc = local_140;
        v11 = local_138;
        local_f0 = v10;
        *(uint64_u *)local_110 = 0x3f800000;
        v12 = local_13c;
        local_d4 = v11;
        local_d8 = v12;
        local_130 = 0x3f800000;
        local_120 = 0x3f800000;
        sub_1417bd8c0(&local_100, &local_130);
        v13 = a2->f0x14_32;
        *(uint128_u *)local_158 = *(uint128_u *)a2;
        local_148 = a2->f0x10_32;
        local_144 = v13;
        sub_14185aa50(local_158, &local_130, &local_110[4]);
        v14 = (void *)VCALL(v8, 3)(v8, &local_130, &local_110[4]) /* likely */;
        if ((uint32_t)VCALL(v14, 4)(v14) /* likely */ != 1) goto continue_b26;
        v15 = (void *)VCALL(v8, 85)(v8) /* likely */;
        v16 = (uint32_t)VCALL(v15, 19)(v15) /* likely */;
        if (v16 == 0) goto continue_b26;
        v17 = as_f32(local_144);
        v18 = as_f32(local_148);
        v19 = *(float_u *)&local_158[12];
        v20 = *(float_u *)&local_158[8];
        v21 = *(float_u *)&local_158[4];
        v22 = *(float_u *)local_158;
        v23 = v16;
        for (;;) {
            v24 = v23 - 1;
            VCALL(v15, 20)(v15, local_158, v24) /* likely */;
            if (v22 > *(float_u *)&local_158[12]) goto continue_b24;
            if (*(float_u *)local_158 > v19 || v21 > as_f32(local_148)) goto continue_b24;
            if (*(float_u *)&local_158[4] > v18 || v20 > as_f32(local_144)) goto continue_b24;
            if (*(float_u *)&local_158[8] > v17) goto continue_b24;
            v25 = *(ptr_u *)v8;
            if (a4 == 0) {
                VTCALL(v25, 89)(v8, v24) /* likely */;
            } else {
                if ((uint8_t)VTCALL(v25, 88)(v8, v24) /* likely */ != 0) goto continue_b24;
                if (*(uint64_u *)&g_1425578c8 == 0) {
                    __trap("bp");
                }
                sub_141748260(206, "..\\..\\Physics\\src\\MirrorManager.cpp", 3489, 0, "Warning: error mapping mesh page to hardware!\n");
            }
        continue_b24:
            if (v23 != 1) {
                v23 = v24;
            } else {
                break;
            }
        }
        a2 = (struct s_1418cf040_1 *)shadow_1;
    continue_b26:
        v3 = v3 + 8;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
