/* sub_140e91450 @ 0x140e91450
 * 159 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e91485 (indirect)
 *   0x140e914a9 sub_1403747c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: f32@xmm0 sub_140e91450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e91450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91450_1) == 48, "");

struct s_140e91450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1532];
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91450_0) == 1544, "");

// 0x140e91450 sub_140e91450 (159 bytes)
// likely: the result (heuristic)
float sub_140e91450(struct s_140e91450_0 *a1, struct s_140e91450_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    float v4;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    local_28 = 0x3f800000;
    local_20 = 0;
    sub_1403747c0((void *)a1 + 1504, &local_18, &local_28);
    v4 = as_f32(local_18) * a1->f0x5fc_f32;
    *(float_u *)a3 = as_f32(local_14) * a1->f0x600_f32 + v4 + as_f32(local_10) * a1->f0x604_f32;
    return v4;
}
