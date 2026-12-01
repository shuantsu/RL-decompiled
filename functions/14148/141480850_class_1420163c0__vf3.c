/* class_1420163c0::vf3 @ 0x141480850
 * name: class_1420163c0::vf3 (vtable); C name class_1420163c0__vf3
 * 486 bytes, 11 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141480902 sub_141484c20
 *   0x141480932 sub_1414851d0
 *   0x1414809b0 sub_141485870
 *   0x1414809f5 sub_141484c20
 * tail calls:
 *   sub_141484860
 *   sub_1414843e0
 *   sub_141483eb0
 *   sub_1414841a0
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420163c0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x1420163c0 vtable_1420163c0 [code]
 * interface:
 *   signature: i64@rax class_1420163c0__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420163c0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x68_64, f0xa0_32 */

struct s_141480850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141484c20_1 * */
    uint8_t _pad_0x58[60];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141480850_1) == 152, "");

struct s_141484c20_1; /* likely: accessed elsewhere (types.h) */

// 0x141480850 class_1420163c0__vf3 (486 bytes)
// likely: the result (heuristic)
uint64_t class_1420163c0__vf3(struct class_1420163c0 *this, struct s_141480850_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v6;
    struct s_141484c20_1 *v2;
    void *v3, *v4, *v8;
    uint64_t v5, v7, v9;
    uint32_t local_28;
    uint64_t local_24;
    uint64_t local_1c;
    uint32_t local_14;
    uint64_t local_10;

    v1 = this->f0xa0_32;
    v2 = (struct s_141484c20_1 *)a2->f0x50_64;
    v3 = (void *)this->f0x48_64;
    v4 = (void *)(((uint64_t)a2->f0x94_32 << 6) + this->f0x68_64);
    local_28 = v1;
    local_14 = v1;
    local_24 = 0;
    v5 = *(uint32_u *)(v4 + 4);
    local_1c = 0;
    local_10 = 0;
    v6 = *(uint32_u *)v4;
    if (v6 > 13) {
        return ((uint64_t)(int32_t)v6 & 0xffffffffffffff00) | 0;
    }
    switch ((int64_t)(int32_t)v6) {
    case 0:
        v7 = v5 * 40;
        v8 = v3 + v7;
        return sub_141484c20(__noarg, v2, a3, &local_28, v3 + 16 + v7, *(uint32_u *)(v8 + 4), *(uint32_u *)(v8 + 32), a4);
    case 1:
        return sub_1414851d0(this, v2, a3, v4, &local_28, a4);
    case 2: case 3: case 4:
        return sub_141484860(this, a3, v4);
    case 5: case 6:
        return sub_1414843e0(this, a3, v4);
    case 7:
        return sub_141483eb0(this, a3, v4);
    case 8: case 12:
        break;
    case 9: case 13:
        return sub_141485870(this, v2, a3, v4, &local_28, a4);
    case 10:
        v9 = v5 * 40;
        return sub_141484c20(__noarg, v2, a3, &local_28, v3 + 16 + v9, *(uint32_u *)(v3 + v9 + 4), 0, a4);
    case 11:
        return sub_1414841a0(this, a3, v4);
    default:
        __unreachable();
    }
    return ((uint64_t)(int32_t)v6 & 0xffffffffffffff00) | 0;
}
