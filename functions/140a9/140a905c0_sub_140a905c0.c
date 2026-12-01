/* sub_140a905c0 @ 0x140a905c0
 * 200 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a90610 (indirect)
 *   0x140a9061f (indirect)
 *   0x140a9062f sub_1404258e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c3f3c g_1422c3f3c read 4
 *   0x1422c3f50 g_1422c3f50 read 4
 * interface:
 *   signature: f32@xmm0 sub_140a905c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a905c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140a905c0_32 * */
            uint8_t _pad_0x8[1236];
            uint32_t f0x4dc_32;
            uint32_t f0x4e0_32;
            uint8_t _pad_0x4e4[28];
            uint32_t f0x500_32;
            uint8_t f0x504_8;
            uint8_t _pad_0x505[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1284];
            uint32_t f0x504_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a905c0_0) == 1288, "");

struct s_140a905c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[338];
    uint8_t f0x152_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a905c0_32) == 339, "");

// 0x140a905c0 sub_140a905c0 (200 bytes)
// likely: the result (heuristic)
float sub_140a905c0(struct s_140a905c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5;
    int64_t v3;
    float v4;
    void *v6;
    uint8_t v7;
    int32_t v8;

    v1 = a1->f0x4dc_32;
    v2 = a1->f0x4e0_32;
    v3 = v1 >= v2 ? v1 : v2;
    v4 = *(float_u *)&g_1422c3f3c * 512.0f / (float)v3;
    if ((a1->f0x504_8 & 0x20) != 0) {
        v5 = as_u32(v4);
    } else {
        v6 = (void *)VCALL(a2, 0)(a2, a2, v3) /* likely */;
        v5 = as_u32(v4 + as_f32((uint32_t)VCALL(v6, 56)(v6) /* likely */));
    }
    if ((uint32_t)sub_1404258e0(*(uint8_t *)(a1->f0x0_64 + 338)) != 0) {
        v5 = as_u32(as_f32(v5) + 0.001f);
    }
    v7 = a1->f0x504_32;
    if ((v7 & 0x40) != 0) {
        v5 = 0;
    }
    if ((v7 & 0x20) != 0) {
        v5 = as_u32(as_f32(v5) * 0.6f);
    }
    v8 = a1->f0x500_32;
    if (v8 >= 1 && (v7 & 0x10) != 0) {
        v5 = as_u32(as_f32(v5) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)) * *(float_u *)&g_1422c3f50));
    }
    return as_f32(v5);
}
