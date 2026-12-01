/* sub_140754ce0 @ 0x140754ce0
 * 289 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140754dc3 sub_14073d160
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140754ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140754ce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
    uint8_t _pad_0x454[60];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754ce0_1) == 1172, "");

struct class_141b7eaa0; /* likely: a class, its layout is in types.h */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140754ce0 sub_140754ce0 (289 bytes)
// likely: the result (heuristic)
int32_t sub_140754ce0(struct class_141b7eaa0 *a1, struct s_140754ce0_1 *a2)
{
    uint64_t v1, v3;
    int32_t v2, v5;
    struct s_140737860_0 *v4;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    if ((int32_t)a2->f0x490_32 > -1) {
        return 0;
    }
    local_58 = 0;
    local_78 = 0;
    local_68 = 0;
    local_50 = 0x3f800000;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0xffffffff;
    local_14 = 0;
    if ((int32_t)a2->f0x450_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1 + a2->f0x448_64 + 8);
        if (v3 == 0) goto continue_b5;
        v4 = *(ptr_u *)&g_1424ffc98;
        local_88 = 0;
        local_80 = 0;
        if ((uint32_t)sub_14073d160(v4, &local_78, a1, (void *)a1 + 144, v3 + 144, 0x22286, &local_88, 0) != 0) {
            return 1;
        }
    continue_b5:
        v5 = v2 + 1;
        v1 = v1 + 16;
        v2 = v5;
    } while (v2 < (int32_t)a2->f0x450_32);
    return 0;
}
