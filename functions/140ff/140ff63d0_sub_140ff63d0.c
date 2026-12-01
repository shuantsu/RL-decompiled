/* sub_140ff63d0 @ 0x140ff63d0
 * 449 bytes, 25 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff64a9 sub_1410276c0
 *   0x140ff6540 sub_1410278b0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425188fc g_1425188fc read 4
 *   0x142518908 g_142518908 read 4
 *   0x142518990 g_142518990 read 8
 *   0x142518998 g_142518998 read 4
 *   0x1425189a0 g_1425189a0 read 2
 * interface:
 *   signature: i32@rax sub_140ff63d0(f32 a0@xmm0, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff63d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[521];
    uint8_t f0x209_8;
    uint8_t _pad_0x20a[243];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
    uint8_t _pad_0x2ff[9];
    union { uint32_t f0x308_32; float f0x308_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff63d0_32) == 780, "");

struct s_1410278b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff63d0 sub_140ff63d0 (449 bytes)
// likely: the result (heuristic)
int32_t sub_140ff63d0(float a1, void *a2)
{
    uint16_t v1, v5, v11;
    void *v2, *v4;
    uint8_t v3;
    float v6, v10;
    struct s_140ff63d0_32 *v7, *v9;
    uint32_t v8, v12;
    struct s_1410278b0_0 *v13;
    uint8_t local_88[8];
    uint8_t local_78[8];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(uint32_u *)a2 = 33;
    v1 = *(uint16_u *)&g_1425189a0;
    if (*(uint32_u *)&g_142518908 - *(uint32_u *)&g_1425188fc + 1 <= v1) {
        return 1;
    }
    v2 = *(ptr_u *)&g_142518990;
    v3 = 0;
    v4 = v2 + ((uint64_t)*(uint32_u *)&g_142518998 << 3);
    *(uint64_u *)local_88 = 0;
    if (v2 == v4) {
        v5 = 0;
        v6 = 101.0f;
        v7 = NULL;
        v8 = 2;
    } else {
        v5 = 0;
        v7 = NULL;
        v6 = 101.0f;
        v8 = 2;
        do {
            v9 = *(ptr_u *)v2;
            if ((v9->f0x2fd_8 & 1) != 0 || (v9->f0x209_8 & 1) != 0 || (v9->f0x2fe_8 & 6) != 0) goto continue_b11;
            v10 = v9->f0x308_f32;
            v11 = v5 + 1;
            v5 = v11;
            if (v10 > a1) goto continue_b11;
            v12 = (uint32_t)sub_1410276c0(v9, shadow_2);
            if (v12 != 0) {
                v7 = v9;
                v6 = v10;
                v8 = v12;
            } else if (v11 <= v1) {
                v3 = 1;
            }
        continue_b11:
            v2 = v2 + 8;
        } while (v2 != v4);
        *(ptr_u *)local_88 = v7;
    }
    if ((uint32_t)v5 + 1 <= v1) {
        return 1;
    }
    *(uint32_u *)local_78 = (uint32_t)(uint64_t)v7;
    *(uint32_u *)&local_78[4] = *(uint32_u *)&local_88[4];
    if (!(a1 >= v6) || !f32_lessgreater(a1, v6)) {
        if (v3 == 0) {
            return 80;
        }
        return 1;
    }
    v13 = *(ptr_u *)local_78;
    if (v13 != NULL) {
        if (v8 == 0 || v8 != 1) {
            return 1;
        }
        sub_1410278b0(v13, 2);
        return 1;
    }
    if (v3 == 0) {
        return 80;
    }
    return 1;
}
