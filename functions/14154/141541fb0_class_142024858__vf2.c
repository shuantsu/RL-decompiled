/* class_142024858::vf2 @ 0x141541fb0
 * name: class_142024858::vf2 (vtable); C name class_142024858__vf2
 * 199 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141541fe7 sub_1414fee50
 *   0x141541ff9 sub_1413c4fb0
 *   0x14154201c sub_1415421a0
 *   0x14154202a sub_1413c5580
 *   0x14154203d (indirect)
 *   0x14154205c sub_1415421a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142024858 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x142024858 vtable_142024858 [code]
 * interface:
 *   signature: void class_142024858__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142024858; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct s_141541fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541fb0_1) == 240, "");

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_141541fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541fb0_32) == 1256, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141541fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541fb0_33) == 28, "");

// 0x141541fb0 class_142024858__vf2 (199 bytes)
// likely: that there is no result (heuristic)
void class_142024858__vf2(struct class_142024858 *this, struct s_141541fb0_1 *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_141541fb0_33 *v3;
    uint32_t v4;
    void *v5;
    uint8_t local_28;
    uint64_t local_20;

    v1 = this->f0x10_64;
    if (v1 == 0) {
        local_28 = 0;
        sub_1415421a0(a3, a2, &local_28);
    } else {
        v2 = (int32_t)this->f0x18_32;
        v3 = (struct s_141541fb0_33 *)sub_1413c4fb0(*(uint64_u *)(sub_1414fee50(a2->f0xe8_64) + 1248), v1, v2);
        v3->f0x18_32 = v3->f0x18_32 + 1;
        local_28 = 5;
        local_20 = (uint64_t)v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        sub_1415421a0(a3, a2, &local_28);
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, this->f0x10_64) /* likely */;
        this->f0x10_64 = 0;
    }
    return;
}
