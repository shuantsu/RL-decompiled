/* class_141b78548::vf83 @ 0x1403ce5c0
 * name: class_141b78548::vf83 (vtable); C name class_141b78548__vf83
 * 363 bytes, 15 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ce5e9 sub_140338d40
 *   0x1403ce63d sub_140324c10
 *   0x1403ce660 memcpy (import)
 *   0x1403ce68f sub_140324c10
 *   0x1403ce6b2 memcpy (import)
 *   0x1403ce6c2 sub_1403c4d50
 *   0x1403ce6f8 sub_140398300
 *   0x1403ce70d sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b742c8 u"struct "
 *   0x141b742e0 u"%sF%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b742d8 g_141b742d8 addr
 * class: class_141b78548 (slot 83, overrides class_141a8bc00::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: i64@rax class_141b78548__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b78548::vf82 at 0x1403cdaff, through class_141b78548::vf83
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403ce5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[260];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ce5c0_32) == 321, "");

struct s_1403ce5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ce5c0_33) == 404, "");

// 0x1403ce5c0 class_141b78548__vf83 (363 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141b78548__vf83(struct class_141b78548 *this, struct s_140398300_0 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v3;
    struct s_1403ce5c0_32 *v2;
    uint64_t v4, v6, v8;
    int32_t v5, v7;
    uint64_t local_20;
    uint8_t local_18[8];

    if ((a4 & 1) != 0) {
        v1 = 0;
    } else if ((*(uint32_u *)(sub_140338d40(this->f0xc8_64) + 400) & 0x100) != 0) {
        v1 = 0;
    } else if ((*(uint8_t *)(this->f0xc8_64 + 320) & 1) != 0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    v2 = (struct s_1403ce5c0_32 *)this->f0xc8_64;
    if (v2 != NULL) {
        if (v2->f0x38_32 != -1) {
            sub_1403c4d50((void *)v2 + 72, &local_20);
            v3 = *(uint32_u *)local_18;
        } else {
            local_20 = 0;
            *(uint32_u *)local_18 = 16;
            *(uint32_u *)&local_18[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_20 = v4;
            v5 = *(uint32_u *)local_18;
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)local_18;
            }
        }
    } else {
        local_20 = 0;
        *(uint32_u *)local_18 = 5;
        *(uint32_u *)&local_18[4] = 5;
        v6 = sub_140324c10(v2, 10, 8) /* likely */;
        local_20 = v6;
        v7 = *(uint32_u *)local_18;
        if (v7 == 0) {
            v3 = v7;
        } else {
            memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
            v3 = *(uint32_u *)local_18;
        }
    }
    sub_140398300(a2, u"%sF%s", v1 != 0 ? (uint64_t)u"struct " : (uint64_t)&g_141b742d8, v3 != 0 ? local_20 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_18 = 0;
    v8 = local_20;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return a2;
}
