/* sub_140d77570 @ 0x140d77570
 * 511 bytes, 19 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d775b8 sub_14038eaa0
 *   0x140d775d8 sub_140396550
 *   0x140d77601 sub_14038f780
 *   0x140d77615 sub_140312940
 *   0x140d77659 sub_140324c10
 *   0x140d77679 memcpy (import)
 *   0x140d77688 sub_14038f5c0
 *   0x140d776df sub_140324c10
 *   0x140d776fd memcpy (import)
 *   0x140d77713 sub_140d78f50
 *   0x140d77728 sub_140324820
 *   0x140d7773d sub_140324820
 *   0x140d7774d __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e294c8 u"Voice - Left voice room: %s"
 * globals:
 *   0x141e2d868 g_141e2d868 stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d77570(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d77570_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140d78f50_0 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77570_0) == 32, "");

struct s_140d77570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77570_32) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d78f50_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2d868; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_32, f0x24_32 */

// 0x140d77570 sub_140d77570 (511 bytes)
// likely: that there is no result (heuristic)
void sub_140d77570(struct s_140d77570_0 *a1)
{
    struct s_140d77570_32 *v1;
    void *v2;
    struct s_140d78f50_0 *v3;
    uint32_t v4;
    int32_t v5, v6, v9, v12;
    uint64_t v7, v10, v11, v13, v14;
    struct class_141e2d868 *v8;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[56];
    uint64_t local_148;
    uint8_t local_138[256];
    uint64_t local_38;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140d77570_32 *)sub_14038eaa0(local_138, a1->f0x18_64);
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Voice - Left voice room: %s", v1->f0x100_64) /* likely */;
    v2 = (void *)local_38;
    if (v2 != NULL) {
        *(uint16_u *)v2 = 0;
        if (local_38 != (uint64_t)local_138) {
            sub_14038f780();
        }
    }
    v3 = (struct s_140d78f50_0 *)a1->f0x8_64;
    v4 = a1->f0x0_32;
    sub_140312940(&local_1a8, a1->f0x18_64);
    local_190 = (uint64_t)local_180;
    local_1c8 = (uint64_t)v3;
    local_1c0 = v4;
    local_198 = (uint64_t)&local_1b8;
    local_1b8 = 0;
    v5 = *(uint32_u *)local_1a0;
    *(uint32_u *)local_1b0 = v5;
    *(uint32_u *)&local_1b0[4] = v5;
    if (v5 < 1) {
        v6 = v5;
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_1b8 = v7;
        v6 = *(uint32_u *)local_1b0;
    }
    if (v6 != 0) {
        memcpy(v7, local_1a8, (int64_t)v6 << 1) /* likely */;
    }
    local_148 = 0;
    v8 = (struct class_141e2d868 *)sub_14038f5c0(40) /* likely */;
    local_198 = (uint64_t)v8;
    v8->vt = (void *)&g_141e2d868;
    v8->f0x8_64 = local_1c8;
    v8->f0x10_32 = local_1c0;
    local_188 = (uint64_t)&v8->f0x18_64;
    v9 = *(uint32_u *)local_1b0;
    v8->f0x18_64 = 0;
    v8->f0x20_32 = v9;
    v8->f0x24_32 = v9;
    v10 = v8->f0x18_64;
    if (v10 != 0 || v9 >= 1) {
        v11 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
        v8->f0x18_64 = v11;
    } else {
        v11 = 0;
    }
    v12 = v8->f0x20_32;
    if (v12 != 0) {
        memcpy(v11, local_1b8, (int64_t)v12 << 1) /* likely */;
    }
    local_148 = (uint64_t)v8;
    sub_140d78f50(v3, a1->f0x10_64, local_180);
    *(uint64_u *)local_1b0 = 0;
    v13 = local_1b8;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    *(uint64_u *)local_1a0 = 0;
    v14 = local_1a8;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
