/* class_141e7a6d0::vf94 @ 0x140e2c700
 * name: class_141e7a6d0::vf94 (vtable); C name class_141e7a6d0__vf94
 * 608 bytes, 29 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2c774 sub_140548890
 *   0x140e2c7ac wcslen (import)
 *   0x140e2c7d2 sub_140324c10
 *   0x140e2c7ee memcpy (import)
 *   0x140e2c803 (indirect)
 *   0x140e2c815 sub_140324820
 *   0x140e2c84c sub_140324c10
 *   0x140e2c86d memcpy (import)
 *   0x140e2c87c sub_1403c4d50
 *   0x140e2c8a5 sub_140396550
 *   0x140e2c8b8 sub_140324820
 *   0x140e2c8ce (indirect)
 *   0x140e2c8df (indirect)
 *   0x140e2c8f3 sub_140324820
 *   0x140e2c909 sub_140324820
 *   0x140e2c918 sub_140334940
 *   0x140e2c927 sub_140324820
 *   0x140e2c93d sub_140324820
 *   0x140e2c94d __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5e528 u"%s unable to create socket."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141e7a6d0 (slot 94, introduced)
 * vtable slots:
 *   slot 94 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: i64@rax class_141e7a6d0__vf94(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7a6d0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x74_32, f0x158_32 */

struct s_140548890_1; /* likely: accessed elsewhere (types.h) */

struct s_140e2c700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c700_32) == 64, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e2c700 class_141e7a6d0__vf94 (608 bytes)
// likely: the result (heuristic)
uint64_t class_141e7a6d0__vf94(struct class_141e7a6d0 *this, void *a2, struct s_140548890_1 *a3, uint32_t a4)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12, v13, v14;
    void *v5;
    int32_t v9;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];

    local_c8 = (uint64_t)&local_b0;
    local_b0 = 0;
    local_a8 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_b8 = a4;
    local_b4 = 1;
    sub_140548890(&local_b0, a3);
    *(uint32_u *)local_40 = this->f0x74_32;
    v1 = this->f0x158_32;
    *(uint32_u *)&local_40[4] = v1;
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 56);
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)wcslen(a2, v1) /* likely */ + 1;
    }
    local_c8 = 0;
    *(uint32_u *)local_c0 = v3;
    *(uint32_u *)&local_c0[4] = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_c8 = v4;
        v3 = *(uint32_u *)local_c0;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, a2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    v5 = (void *)((fn_t)v2)(*(uint64_u *)&g_14250ade0, &local_c8, &local_b8) /* likely */;
    *(uint64_u *)local_c0 = 0;
    v6 = local_c8;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_c8 = 0;
    }
    if (v5 != NULL) {
        VCALL(v5, 21)(v5, 1) /* likely */;
        VCALL(v5, 19)(v5, 1) /* likely */;
    } else {
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_c8);
            v7 = *(uint32_u *)local_c0;
        } else {
            local_c8 = 0;
            *(uint32_u *)local_c0 = 16;
            *(uint32_u *)&local_c0[4] = 16;
            v8 = sub_140324c10(0, 32, 8) /* likely */;
            local_c8 = v8;
            v9 = *(uint32_u *)local_c0;
            if (v9 == 0) {
                v7 = v9;
            } else {
                memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                v7 = *(uint32_u *)local_c0;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s unable to create socket.", v7 != 0 ? local_c8 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_c0 = 0;
        v10 = local_c8;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v5 = NULL;
    }
    local_48 = 0;
    v11 = local_50;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_50 = 0;
    }
    local_68 = 0;
    v12 = local_70;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_70 = 0;
    }
    sub_140334940(&local_b0, 0);
    v13 = local_90;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_90 = 0;
    }
    local_a8 = 0;
    v14 = local_b0;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return (uint64_t)v5;
}
