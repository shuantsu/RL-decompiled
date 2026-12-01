/* class_141e1d9b8::vf8 @ 0x140d37470
 * name: class_141e1d9b8::vf8 (vtable); C name class_141e1d9b8__vf8
 * 344 bytes, 20 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d374b8 sub_1402d7bd0
 *   0x140d374df sub_140324c10
 *   0x140d37513 sub_1402d7bd0
 *   0x140d3752b sub_140d438d0
 *   0x140d37551 sub_1403963c0
 *   0x140d37568 sub_140324820
 *   0x140d375a6 sub_140324c10
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1da50 u"GetAuthSessionTicket task failed with error '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250e458 g_14250e458 read|write 4
 * class: class_141e1d9b8 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e1d9b8 vtable_141e1d9b8 [code]
 * interface:
 *   signature: i32@rax class_141e1d9b8__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d235b0 at 0x140d2362a, through class_141e1d9b8::vf8
 */
struct class_141e1d9b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct s_140d37470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37470_1) == 8, "");

struct s_140d37470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
    uint32_t f0x438_32;
    uint32_t f0x43c_32;
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37470_32) == 1096, "");

struct s_140d37470_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37470_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d37470 class_141e1d9b8__vf8 (344 bytes)
// likely: the result (heuristic)
int32_t class_141e1d9b8__vf8(struct class_141e1d9b8 *this, struct s_140d37470_1 *a2)
{
    uint32_t v1;
    struct s_140d37470_33 *v2;
    uint64_t v3, v4, v6, v10, v12;
    struct s_140d37470_32 *v5, *v7;
    int32_t v8, v9, v11;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a2->f0x4_32;
    this->f0x18_32 = v1;
    if (v1 != 1) {
        v2 = (struct s_140d37470_33 *)sub_140d438d0(&local_18, v1);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"GetAuthSessionTicket task failed with error '%s'", v3) /* likely */;
        local_10 = 0;
        v4 = local_18;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        *(uint64_u *)(this->f0x10_64 + 1088) = 0;
        v5 = (struct s_140d37470_32 *)this->f0x10_64;
        v5->f0x438_32 = 0;
        if (v5->f0x43c_32 != 0) {
            v5->f0x43c_32 = 0;
            v6 = v5->f0x430_64;
            if (v6 != 0) {
                v5->f0x430_64 = sub_140324c10(v6, 0, 8) /* likely */;
            }
        }
        *(uint32_u *)&g_14250e458 = 0;
    } else {
        v7 = (struct s_140d37470_32 *)this->f0x10_64;
        v8 = *(uint32_u *)&g_14250e458;
        v9 = v7->f0x438_32;
        if (v8 <= v9) {
            if (v8 >= v9) {
                return 1;
            }
            v7->f0x438_32 = v8;
            v10 = sub_1402d7bd0((uint32_t)v8, v7->f0x43c_32, 1);
            if ((uint32_t)v10 == v7->f0x43c_32) {
                return 1;
            }
        } else {
            v7->f0x438_32 = v8;
            v11 = v7->f0x43c_32;
            if (v8 <= v11) {
                return 1;
            }
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v11, 1);
        }
        v7->f0x43c_32 = v10;
        v12 = v7->f0x430_64;
        if (v12 != 0 || (int32_t)v10 >= 1) {
            v7->f0x430_64 = sub_140324c10(v12, (uint32_t)v10, 8) /* likely */;
            return 1;
        }
    }
    return 1;
}
