/* sub_1409afec0 @ 0x1409afec0
 * 449 bytes, 10 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2030
 * calls:
 *   0x1409afee7 sub_14038f5c0
 *   0x1409aff15 (indirect)
 *   0x1409aff21 (indirect)
 *   0x1409aff2c sub_14038f5c0
 *   0x1409affac cosf (import)
 *   0x1409affbc sinf (import)
 *   0x1409affe7 cosf (import)
 *   0x1409afff8 sinf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x141cfd358 g_141cfd358 stored
 *   0x141cfd370 g_141cfd370 stored
 * interface:
 *   signature: i64@rax sub_1409afec0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409afec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct class_1747 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409afec0_0) == 16, "");

struct class_141cfd358; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x28_64, f0x2c_32, f0x30_64, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, … (19 in all) */

struct s_1409afec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1749 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409afec0_32) == 16, "");

struct class_141cfd370; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x30_64, f0x38_64, f0x40_64, f0x50_64, f0x58_32 */

// 0x1409afec0 sub_1409afec0 (449 bytes)
// likely: the result (heuristic)
struct class_141cfd358 *sub_1409afec0(struct s_1409afec0_0 *a1, uint32_t a2)
{
    struct class_141cfd358 *v1;
    struct s_1409afec0_32 *v2;
    struct class_141cfd370 *v3;
    uint32_t v4, v5;
    uint128_t v6, v7, v8, v9, v10;

    v1 = (struct class_141cfd358 *)sub_14038f5c0(96) /* likely */;
    if (v1 != NULL) {
        v1->vt = (void *)&g_141cfd358;
    }
    v1->f0x8_64 = (uint64_t)a1;
    VCALL(a1, 33)(a1) /* likely */;
    v2 = (struct s_1409afec0_32 *)VCALL(a1, 8)(a1) /* likely */;
    v3 = (struct class_141cfd370 *)sub_14038f5c0(96) /* likely */;
    if (v3 != NULL) {
        v3->vt = (void *)&g_141cfd370;
        v3->f0x10_64 = 0;
        v3->f0x18_64 = 0;
        v3->f0x30_64 = 0;
        v3->f0x38_64 = 0;
        v3->f0x40_64 = 0;
        v3->f0x50_64 = 0;
        v3->f0x58_32 = 0;
    }
    v3->f0x8_64 = (uint64_t)v2;
    v2->f0x8_64 = (uint64_t)v3;
    v1->f0x10_64 = (uint64_t)v3;
    a1->f0x8_64 = (uint64_t)v1;
    v1->f0x18_64 = 0x3f800000;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0x3f800000;
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0x3f800000;
    if (a2 == 0) {
        v1->f0x5c_32 = 0x3f800000;
        v4 = 0x3f800000;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = cosf(v3) /* likely */;
        v8 = sinf(1.5707964f) /* likely */;
        v1->f0x38_32 = v7;
        v1->f0x28_32 = v7;
        v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v1->f0x2c_32 = v9;
        v1->f0x34_32 = v8;
        v10 = cosf(-1.5707964f, v9) /* likely */;
        v6 = sinf(-1.5707964f) /* likely */;
        v1->f0x5c_32 = v10;
        v4 = v10;
        v5 = (uint32_t)v6 ^ 0x80000000;
    }
    v1->f0x3c_32 = 0x3f800000;
    v1->f0x40_32 = 0;
    v1->f0x44_32 = 0;
    v1->f0x48_32 = 0;
    v1->f0x54_32 = 0;
    v1->f0x4c_32 = v4;
    v1->f0x50_32 = v5;
    v1->f0x58_32 = v6;
    return v1;
}
