/* class_141b9b1f8::vf79 @ 0x140483600
 * name: class_141b9b1f8::vf79 (vtable); C name class_141b9b1f8__vf79
 * 410 bytes, 19 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140483642 sub_14046fbf0
 *   0x140483676 sub_140324820
 *   0x14048369c sub_1403963c0
 *   0x1404836a9 sub_1403963c0
 *   0x1404836d1 (indirect)
 *   0x140483709 sub_140324c10
 *   0x14048372b memcpy (import)
 *   0x140483748 GetLastError (import)
 *   0x140483768 sub_1403963c0
 *   0x140483776 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b96c60 u"Writing game stats recording file %s..."
 *   0x141b96cb0 u"Failed to open file %s for writing... %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * class: class_141b9b1f8 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: i32@rax class_141b9b1f8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9b1f8::vf82 at 0x140484c6f, through class_141b9b1f8::vf79
 * virtual caller (likely): class_141b9b1f8::vf81 at 0x140488507, through class_141b9b1f8::vf79
 */
struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_32, f0x74_32 */

struct s_140483600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483600_1) == 12, "");

struct s_140483600_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483600_32) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140483600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483600_33) == 64, "");

// 0x140483600 class_141b9b1f8__vf79 (410 bytes)
// likely: the result (heuristic)
int32_t class_141b9b1f8__vf79(struct class_141b9b1f8 *this, struct s_140483600_1 *a2)
{
    uint32_t v1, v11;
    struct s_140483600_32 *v2;
    uint64_t v3, v5, v7, v9, v10, v12, v13;
    int32_t v4, v14;
    struct s_1403963c0_0 *v6;
    void *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    if (this->f0x60_64 != 0) {
        return 0;
    }
    v1 = a2->f0x8_32;
    if ((int32_t)(v1 == 0 ? 0 : v1 - 1) < 1) {
        return 0;
    }
    v2 = (struct s_140483600_32 *)sub_14046fbf0(&local_38, a2);
    v3 = v2->f0x0_64;
    local_28 = v3;
    v2->f0x0_64 = 0;
    v4 = v2->f0x8_32;
    local_20 = v4;
    local_1c = v2->f0xc_32;
    v2->f0x8_64 = 0;
    local_30 = 0;
    v5 = local_38;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_38 = 0;
    }
    v6 = *(ptr_u *)&g_1422b1420;
    if (v4 == 0) {
        sub_1403963c0(v6, u"Writing game stats recording file %s...", &g_141a682c0) /* likely */;
        v7 = (uint64_t)&g_141a682c0;
    } else {
        sub_1403963c0(v6, u"Writing game stats recording file %s...", v3) /* likely */;
        v7 = v3;
    }
    v8 = *(ptr_u *)&g_1423b8e88;
    v9 = VCALL(v8, 3)(v8, v7, 64, *(uint64_u *)&g_1422b1418, 0) /* likely */;
    this->f0x60_64 = v9;
    if (v9 == 0) {
        v10 = GetLastError() /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to open file %s for writing... %d", v4 != 0 ? v3 : (uint64_t)&g_141a682c0, (uint32_t)v10) /* likely */;
        v11 = 0;
    } else {
        if ((void *)&this->f0x68_64 != &local_28) {
            this->f0x74_32 = v4;
            this->f0x70_32 = v4;
            v12 = this->f0x68_64;
            if (v12 != 0 || v4 >= 1) {
                v13 = sub_140324c10(v12, (uint32_t)(v4 << 1), 8) /* likely */;
                this->f0x68_64 = v13;
            } else {
                v13 = 0;
            }
            v14 = this->f0x70_32;
            if (v14 != 0) {
                memcpy(v13, v4 != 0 ? v3 : (uint64_t)&g_141a682c0, (int64_t)v14 << 1) /* likely */;
            }
        }
        *(uint32_u *)(this->f0x60_64 + 40) = 1;
        v11 = *(uint32_u *)(this->f0x60_64 + 60) == 0;
    }
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return v11;
}
