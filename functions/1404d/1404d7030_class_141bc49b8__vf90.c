/* class_141bc49b8::vf90 @ 0x1404d7030
 * name: class_141bc49b8::vf90 (vtable); C name class_141bc49b8__vf90
 * 346 bytes, 14 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d707c sub_140324c10
 *   0x1404d709f memcpy (import)
 *   0x1404d70af sub_1403c4d50
 *   0x1404d70e7 sub_140324c10
 *   0x1404d7157 sub_140324820
 *   0x1404d7171 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: class_141bc49b8 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bc49b8 vtable_141bc49b8 [code]
 * interface:
 *   signature: i64@rax class_141bc49b8__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct s_1404d7030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404d7030_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d7030_1) == 16, "");

struct class_141bc49b8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_1404d7030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d7030_32) == 60, "");

struct s_1404d7030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d7030_33) == 42, "");

// 0x1404d7030 class_141bc49b8__vf90 (346 bytes)
// likely: the result (heuristic)
struct s_1404d7030_1 *class_141bc49b8__vf90(struct class_141bc49b8 *this, struct s_1404d7030_1 *a2)
{
    struct s_1404d7030_32 *v1;
    struct s_1404d7030_33 *v2;
    uint64_t v3, v5, v7, v11, v12;
    uint32_t v4, v8, v10;
    int32_t v6;
    uint8_t v9;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    local_38 = 0;
    v1 = (struct s_1404d7030_32 *)this->f0xc0_64;
    if (v1 == NULL) {
        local_20 = 0;
        local_18 = 21;
        local_14 = 21;
        v2 = (struct s_1404d7030_33 *)sub_140324c10(0, 42, 8) /* likely */;
        local_20 = (uint64_t)v2;
        *(uint64_u *)v2 = 0x700073006e0055;
        *(uint64_u *)((void *)v2 + 8) = 0x66006900630065;
        *(uint64_u *)((void *)v2 + 16) = 0x20006400650069;
        *(uint64_u *)((void *)v2 + 24) = 0x63006e00750046;
        v2->f0x20_64 = 0x6e006f00690074;
        v2->f0x28_16 = 0;
        v3 = (uint64_t)&local_20;
        v4 = 2;
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_30);
        } else {
            local_30 = 0;
            *(uint32_u *)local_28 = 16;
            *(uint32_u *)&local_28[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_30 = v5;
            v6 = *(uint32_u *)local_28;
            if (v6 != 0) {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
            }
        }
        v2 = (struct s_1404d7030_33 *)local_30;
        v3 = (uint64_t)&local_30;
        v4 = 25;
    }
    a2->f0x0_64 = (uint64_t)v2;
    *(uint64_u *)v3 = 0;
    v7 = v3 + 8;
    a2->f0x8_32 = *(uint32_u *)v7;
    a2->f0xc_32 = *(uint32_u *)(v3 + 12);
    *(uint64_u *)v7 = 0;
    v8 = v4 | 4;
    if (((uint8_t)v8 & 2) == 0) {
        v9 = v8;
    } else {
        v10 = v8 & 0xfffffffd;
        local_38 = v10;
        v11 = local_20;
        if (v11 == 0) {
            v9 = v10;
        } else {
            sub_140324820(v11) /* likely */;
            v9 = v10;
        }
    }
    if ((v9 & 1) != 0) {
        *(uint64_u *)local_28 = 0;
        v12 = local_30;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
    return a2;
}
