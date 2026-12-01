/* class_141e2b528::vf79 @ 0x140d70270
 * name: class_141e2b528::vf79 (vtable); C name class_141e2b528__vf79
 * 302 bytes, 11 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7031b sub_140d6c780
 *   0x140d7034a sub_140324c10
 *   0x140d70377 sub_140d70960
 *   0x140d70385 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14250f510 g_14250f510 read 8
 *   0x14250f548 g_14250f548 addr
 *   0x14250f550 g_14250f550 read 8
 *   0x14250f558 g_14250f558 read 8
 *   0x14250f940 g_14250f940 arg
 * class: class_141e2b528 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141e2b528 vtable_141e2b528 [code]
 * interface:
 *   signature: i64@rax class_141e2b528__vf79(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d70270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d70270_1) == 16, "");

struct s_140d70960_0; /* likely: accessed elsewhere (types.h) */

struct s_140d70270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d70270_32) == 18, "");

// 0x140d70270 class_141e2b528__vf79 (302 bytes)
// likely: the result (heuristic)
struct s_140d70270_1 *class_141e2b528__vf79(uint64_t a1, struct s_140d70270_1 *a2, uint8_t a3)
{
    int32_t v1, v5;
    uint64_t v2, v6, v7;
    uint32_t v3, v10;
    void *v4;
    struct s_140d70960_0 *v8;
    struct s_140d70270_32 *v9;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint64_u *)&g_14250f558;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14250f550;
        v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)&g_14250f548 : 0) | v2) + ((((int64_t)v1 - 1) & (uint64_t)a3) << 2));
        v4 = *(ptr_u *)&g_14250f510;
        v5 = v3;
        while (v5 != -1) {
            v6 = (int64_t)v5 * 88 + (uint64_t)v4;
            if (*(uint32_u *)v6 != a3) goto continue_140d702de;
            v7 = v6 == 0 ? 0 : v6 + 8;
            if (v7 == 0) break;
            v8 = (struct s_140d70960_0 *)sub_140d6c780(&g_14250f940, v7 + 48);
            if (v8 == NULL) break;
            local_20 = 0;
            local_18 = 9;
            local_14 = 9;
            v9 = (struct s_140d70270_32 *)sub_140324c10(0, 18, 8) /* likely */;
            local_20 = (uint64_t)v9;
            *(uint64_u *)v9 = 0x74005f00640069;
            *(uint64_u *)((void *)v9 + 8) = 0x6e0065006b006f;
            v9->f0x10_16 = 0;
            sub_140d70960(v8, a2, &local_20);
            if (v9 != NULL) {
                sub_140324820(v9) /* likely */;
            }
            return a2;
        continue_140d702de:
            v10 = *(uint32_u *)(v6 + 80);
            v5 = v10;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
