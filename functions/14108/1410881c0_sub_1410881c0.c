/* sub_1410881c0 @ 0x1410881c0
 * 339 bytes, 15 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108824b sub_1410880a0
 *   0x141088294 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21b90 g_141f21b90 read|addr|arg|indexed 4
 *   0x142518e60 g_142518e60 read|addr|indexed 8
 *   0x142518e68 g_142518e68 read|write|addr|indexed 4
 *   0x142518e6c g_142518e6c read|addr|indexed 4
 *   0x142518eb0 g_142518eb0 write|addr|indexed 16
 *   0x142518ec0 g_142518ec0 write|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1410881c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410881c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410881c0_32) == 20, "");

// 0x1410881c0 sub_1410881c0 (339 bytes)
// likely: the result (heuristic)
int32_t sub_1410881c0(void *a1)
{
    uint32_t v1, v6, v8, v10, v12, v16, v17, v18;
    uint64_t v2, v3, v9, v11, v13, v14;
    void *v4, *v7;
    uint128_t v5;
    struct s_1410881c0_32 *v15;
    uint128_t local_48;

    v1 = 0;
    for (;;) {
        v2 = v1;
        v3 = v2 * 104;
        v4 = a1 + v2 * 20;
        v5 = *(uint128_u *)v4;
        v6 = *(uint32_u *)(v4 + 16);
        v7 = (void *)g_142518e60 + v3;
        local_48 = v5;
        *(uint128_u *)(g_142518eb0 + v3) = v5;
        *(uint32_u *)(g_142518ec0 + v3) = v6;
        if ((uint32_t)v5 == 0) goto continue_b10;
        v8 = 0;
        do {
            v9 = v3 + (uint64_t)g_142518e68;
            v10 = *(uint32_u *)v9;
            v11 = v3 + (uint64_t)g_142518e6c;
            if (v10 >= *(uint32_u *)v11) {
                if ((uint8_t)sub_1410880a0(v7) == 0 || v10 >= *(uint32_u *)v11) {
                    return 52;
                }
            }
            v12 = *(uint32_u *)v9;
            *(uint32_u *)v9 = v12 + 1;
            v13 = *(uint64_u *)v7 + ((uint64_t)v12 << 3);
            if (v13 == 0) {
                return 52;
            }
            v14 = *(uint32_u *)(g_141f21b90 + ((int64_t)(int32_t)v1 << 2));
            *(uint64_u *)v13 = 0;
            v15 = (struct s_1410881c0_32 *)AK__MemoryMgr__Malign(v14) /* likely */;
            v16 = *(uint32_u *)v9 - 1;
            if (v15 == NULL) {
                *(uint32_u *)v9 = v16;
                return 52;
            }
            v17 = v8 + 1;
            *(ptr_u *)(*(uint64_u *)v7 + ((uint64_t)v16 << 3)) = v15;
            v15->f0x0_32 = (uint32_t)(v5 >> 32);
            v15->f0x4_32 = (uint32_t)(v5 >> 32);
            v15->f0x8_32 = 0;
            v15->f0xc_64 = 0;
            v8 = v17;
        } while (v8 < (uint32_t)v5);
    continue_b10:
        if (v1 != -1) {
            v18 = 1;
            break;
        }
        v1 = v1 + 1;
    }
    return v18;
}
