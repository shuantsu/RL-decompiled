/* class_141e6a438::class_141e6a438 @ 0x140e0dc20
 * name: class_141e6a438::class_141e6a438 (vtable); C name class_141e6a438__ctor
 * 860 bytes, 24 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f64b0
 * calls:
 *   0x140e0dc58 class_141e6a438::class_141e6a438 (2)
 *   0x140e0dd1b class_141e79cb0::class_141e79cb0
 *   0x140e0dd2c class_141a8a4c0::class_141a8a4c0
 *   0x140e0ddd5 sub_140e592b0
 *   0x140e0de0c sub_140324820
 *   0x140e0de31 sub_140324820
 *   0x140e0de50 sub_140324820
 *   0x140e0de87 sub_140324c10
 *   0x140e0deba sub_1402dae00
 *   0x140e0decc sub_140324820
 *   0x140e0deeb sub_140324820
 *   0x140e0df0a sub_140324820
 *   0x140e0df28 class_141e79cb0::~class_141e79cb0
 *   0x140e0df52 sub_1403963c0
 *   0x140e0df65 __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e4e120 u"FCacheExportTask(%s) wrote %d bytes to memory"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8c588 g_141a8c588 stored
 *   0x141e6a438 g_141e6a438 stored
 *   0x141e79b90 g_141e79b90 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141e6a438 [likely: installs]
 * interface:
 *   signature: i64@rax class_141e6a438__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e0dc20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0dc20_2) == 12, "");

struct class_141e6a438; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e0dc20 class_141e6a438__ctor (860 bytes)
// likely: the result (heuristic)
struct class_141e6a438 *class_141e6a438__ctor(struct class_141e6a438 *this, void *a2, struct s_140e0dc20_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t local_418;
    uint64_t local_408;
    uint32_t local_400;
    uint32_t local_3fc;
    uint32_t local_3f8;
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint32_t local_3ec;
    uint64_t local_3e8;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint32_t local_3d0;
    uint64_t local_3cc;
    uint64_t local_3c4;
    uint64_t local_3bc;
    uint64_t local_3b4;
    uint64_t local_3ac;
    uint64_t local_3a4;
    uint64_t local_39c;
    uint64_t local_394;
    uint64_t local_38c;
    uint64_t local_384;
    uint32_t local_378;
    uint64_t local_370;
    uint64_t local_368;
    uint8_t local_358[512];
    uint64_t local_158;
    uint32_t local_12c;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_dc;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint8_t local_a0[16];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];

    local_368 = (uint64_t)this;
    class_141e6a438__ctor_2(this, a2, a3);
    this->vt = (void *)&g_141e6a438;
    local_400 = *(uint32_u *)&g_1422b5170;
    local_3fc = 0;
    local_3f8 = *(uint32_u *)&g_1422b5178;
    local_3f4 = *(uint32_u *)&g_1424f20d8;
    local_3f0 = 0;
    local_3e8 = 0;
    local_3e0 = 0;
    local_3cc = 0;
    local_3d8 = 1;
    local_3d4 = 1;
    local_3d0 = 1;
    local_3c4 = 0;
    local_3bc = 0;
    local_3b4 = 0;
    local_3ac = 0;
    local_3a4 = 1;
    local_39c = 0;
    local_394 = 0;
    local_38c = 0;
    local_384 = 0;
    local_378 = 0;
    local_370 = (uint64_t)this + 16;
    local_408 = (uint64_t)&g_141a8c588;
    local_3ec = 1;
    local_3dc = 1;
    class_141e79cb0__ctor((struct class_141e79cb0 *)local_358, &local_408, 0x6eefbed4);
    class_141a8a4c0__ctor((struct class_141a8a4c0 *)&local_158, local_358);
    local_158 = (uint64_t)&g_141e79b90;
    local_c0 = 0;
    local_b8 = 0;
    local_418 = (uint64_t)&local_b0;
    local_b0 = 0;
    *(uint64_u *)local_a8 = 0;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    local_80 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    local_12c = 1;
    local_dc = 1;
    local_100 = 1;
    local_fc = 1;
    local_f8 = 1;
    sub_140e592b0(&local_158, a2);
    v1 = *(uint32_u *)local_58;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = local_60 + v2;
            *(uint32_u *)(v4 + 12) = 0;
            *(uint32_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    *(uint64_u *)local_58 = 0;
    v6 = local_60;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_60 = 0;
    }
    local_68 = 0;
    v7 = local_70;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_70 = 0;
    }
    *(uint32_u *)local_a8 = 0;
    if (*(uint32_u *)&local_a8[4] != 0) {
        *(uint32_u *)&local_a8[4] = 0;
        v8 = local_b0;
        if (v8 != 0) {
            local_b0 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    local_80 = 0;
    *(uint32_u *)local_88 = 0;
    if (*(uint32_u *)&local_88[4] != 0) {
        *(uint32_u *)&local_88[4] = 0;
        sub_1402dae00(local_a0, 0);
    }
    v9 = local_90;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_90 = 0;
    }
    *(uint64_u *)local_a8 = 0;
    v10 = local_b0;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_b0 = 0;
    }
    local_b8 = 0;
    v11 = local_c0;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_c0 = 0;
    }
    local_158 = (uint64_t)&g_141a681c8;
    class_141e79cb0__dtor((struct class_141e79cb0 *)local_358);
    if (a3->f0x8_32 == 0) {
        v12 = (uint64_t)&g_141a682c0;
    } else {
        v12 = a3->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FCacheExportTask(%s) wrote %d bytes to memory", v12, this->f0x18_32) /* likely */;
    return this;
}
