/* sub_1418600d0 @ 0x1418600d0
 * 291 bytes, 10 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418600e7 sub_1418f4c10
 *   0x1418600f4 (indirect)
 *   0x14186013d (indirect)
 *   0x141860166 (indirect)
 *   0x1418601b1 (indirect)
 *   0x1418601cf (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418600d0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418600d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418600d0_2) == 52, "");

struct s_1418600d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418600d0_32) == 24, "");

struct s_1418600d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418600d0_33) == 28, "");

struct s_1418600d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418600d0_34) == 24, "");

// 0x1418600d0 sub_1418600d0 (291 bytes)
// likely: that there is no result (heuristic)
void sub_1418600d0(uint32_t a1, uint32_t a2, struct s_1418600d0_2 *a3)
{
    uint64_t v1, v4, v7;
    void *v2, *v3;
    struct s_1418600d0_32 *v5;
    struct s_1418600d0_33 *v6;
    struct s_1418600d0_34 *v8;

    v1 = (int32_t)a2;
    v2 = (void *)sub_1418f4c10(a1);
    v3 = (void *)VCALL(v2, 14)(v2, a1, a3) /* likely */;
    if (a2 > 10) {
        return;
    }
    v4 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x1418601f4) + 0x140000000;
    switch (v1) {
    case 0:
        VCALL(v3, 10)(v3, (void *)a3 + 4, a3) /* likely */; return;
    case 1: case 6: case 7: case 8: case 9:
        return;
    case 2:
        v5 = (struct s_1418600d0_32 *)VCALL(v3, 2)(v3, v4) /* likely */;
        break;
    case 3:
        v5 = (struct s_1418600d0_32 *)VCALL(v3, 4)(v3, v4) /* likely */;
        break;
    case 4:
        VCALL(v3, 6)(v3, a3, (void *)a3 + 4) /* likely */; return;
    case 5:
        VCALL(v3, 8)(v3, a3, (void *)a3 + 4) /* likely */; return;
    case 10:
        v6 = (struct s_1418600d0_33 *)VCALL(v3, 0)(v3, v4) /* likely */;
        *(uint128_u *)a3 = *(uint128_u *)v6;
        v7 = v6->f0x10_64;
        a3->f0x10_64 = v7;
        a3->f0x18_32 = v6->f0x18_32;
        v8 = (struct s_1418600d0_34 *)VCALL(v3, 2)(v3, v7) /* likely */;
        *(uint128_u *)((void *)a3 + 28) = *(uint128_u *)v8;
        a3->f0x2c_64 = v8->f0x10_64;
        return;
    default:
        __unreachable();
    }
    *(uint128_u *)a3 = *(uint128_u *)v5;
    a3->f0x10_64 = v5->f0x10_64;
    return;
}
