/* sub_140a8ba20 @ 0x140a8ba20
 * 526 bytes, 5 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8ba5d (indirect)
 *   0x140a8bb03 (indirect)
 *   0x140a8bb16 (indirect)
 *   0x140a8bb2d (indirect)
 *   0x140a8bb6a (indirect)
 *   0x140a8bb88 sub_140a8b760
 *   0x140a8bbd3 (indirect)
 *   0x140a8bbe6 (indirect)
 *   0x140a8bbfd (indirect)
 *   0x140a8bc03 sub_1404501d0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x14250601c g_14250601c read 4
 * interface:
 *   signature: void sub_140a8ba20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8ba20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8ba20_1) == 144, "");

struct s_140a8ba20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a8ba20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8ba20_0) == 2784, "");

struct s_140a8ba20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[536];
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8ba20_32) == 888, "");

// 0x140a8ba20 sub_140a8ba20 (526 bytes)
// likely: that there is no result (heuristic)
void sub_140a8ba20(struct s_140a8ba20_0 *a1, struct s_140a8ba20_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v5, *v6, *v8, *v12, *v15, *v16, *v17, *v19;
    uint32_t v2, v3, v4, v9, v13, v14;
    struct s_140a8ba20_32 *v7;
    int32_t v10, v11;
    uint64_t v18;
    uint32_t local_48;
    uint128_t local_28;

    if (a3 == 0) {
        local_48 = 0;
        sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
        v1 = *(ptr_u *)&g_1424f43b0;
        v2 = a2->f0x84_32;
        v3 = a2->f0x80_32;
        v4 = a2->f0x88_32 + v3;
        VCALL(v1, 93)(v1, v3, v2, v4, v4, a2->f0x8c_32 + v2, 0x3f800000) /* likely */;
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 144)(v5, a2) /* likely */;
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 119)(v6, (void *)a2 + 4640) /* likely */;
    } else {
        v7 = (struct s_140a8ba20_32 *)a1->f0xad8_64;
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 153)(v8, v7->f0x370_64, v7->f0x150_64) /* likely */;
        v9 = *(uint32_u *)&g_14250601c;
        v10 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(a2->f0x80_32 / v9));
        v11 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(a2->f0x84_32 / v9));
        v12 = *(ptr_u *)&g_1424f43b0;
        v13 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(a2->f0x8c_32 / v9)) + v11;
        v14 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(a2->f0x88_32 / v9)) + v10;
        VCALL(v12, 93)(v12, (uint32_t)v10, (uint32_t)v11, v14, v14, v13, 0x3f800000) /* likely */;
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 144)(v15, a2) /* likely */;
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 119)(v16, (void *)a2 + 4640) /* likely */;
        if (a4 != 0) {
            v17 = *(ptr_u *)&g_1424f43b0;
            local_28 = 0;
            VCALL(v17, 176)(v17, 1, &local_28, 0, 0, 0, 0) /* likely */;
        }
    }
    v18 = sub_1404501d0();
    v19 = *(ptr_u *)&g_1424f43b0;
    VCALL(v19, 149)(v19, v18) /* likely */; return;
}
