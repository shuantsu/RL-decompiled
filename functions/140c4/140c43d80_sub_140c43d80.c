/* sub_140c43d80 @ 0x140c43d80
 * 399 bytes, 27 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c43dee sub_140c30b20
 *   0x140c43dff sub_140c34600
 *   0x140c43e24 sub_140c30730
 *   0x140c43e2e sub_140c39f10
 *   0x140c43e38 sub_140c11cb0
 *   0x140c43e74 sub_1403c4d50
 *   0x140c43e9f sub_140396550
 *   0x140c43eb6 sub_140324820
 *   0x140c43ebf sub_140c30730
 *   0x140c43eec sub_1403a9c70
 *   0x140c43efd (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7e900 u"Beacon (%s) timeout waiting for host to accept our connectio..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250b2c8 g_14250b2c8 read 8
 * interface:
 *   signature: void sub_140c43d80(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c43d80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[165];
            uint8_t f0xc9_8;
            uint8_t _pad_0xca[14];
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint8_t f0xdc_8;
            uint8_t _pad_0xdd[3];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c43d80_0) == 232, "");

struct s_140c43d80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c43d80_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c43d80 sub_140c43d80 (399 bytes)
// likely: that there is no result (heuristic)
void sub_140c43d80(struct s_140c43d80_0 *a1, float a2)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    float v4, v5;
    struct s_140c43d80_32 *v6;
    uint64_t v7, v8, v9;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a1 - 96;
    if (a1->f0x10_64 != 0) {
        v2 = a1->f0x18_32;
        if (((uint8_t)v2 & 6) == 4) {
            a1->f0x18_32 = v2 | 1;
            v3 = a1->f0xdc_8;
            if (v3 == 1) {
                sub_140c11cb0(v1);
            } else if (v3 == 2) {
                sub_140c39f10(v1);
            } else if (v3 == 4) {
                if (a1->f0xc9_8 != 3) {
                    a1->f0x20_f32 = a2 + a1->f0x20_f32;
                    sub_140c34600(v1);
                    if (((uint8_t)a1->f0x18_32 & 6) == 4) {
                        if (a1->f0x20_f32 > a1->f0x1c_f32 || a1->f0xdc_8 == 3) {
                            sub_140c30730(v1);
                        }
                    }
                } else {
                    a1->f0xd8_f32 = a2 + a1->f0xd8_f32;
                    sub_140c30b20(v1);
                }
            }
            v4 = a1->f0xe4_f32;
            if (v4 >= 0.0f) {
                v5 = v4 + a2;
                a1->f0xe4_f32 = v5;
                if (v5 > a1->f0xe0_f32 || a1->f0xdc_8 == 3) {
                    v6 = (struct s_140c43d80_32 *)sub_1403c4d50((void *)a1 + 36, &local_28);
                    if (v6->f0x8_32 == 0) {
                        v7 = (uint64_t)&g_141a682c0;
                    } else {
                        v7 = v6->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) timeout waiting for host to accept our connection.", v7) /* likely */;
                    local_20 = 0;
                    v8 = local_28;
                    if (v8 != 0) {
                        sub_140324820(v8) /* likely */;
                    }
                    sub_140c30730(v1);
                }
            }
            a1->f0x18_32 = a1->f0x18_32 & 0xfffffffe;
        }
    }
    if (a1->f0x10_64 != 0 && (a1->f0x18_8 & 2) != 0) {
        v9 = *(uint64_u *)(*(uint64_u *)v1 + 536);
        ((fn_t)v9)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_14250b2c8, 0), 0, 0) /* likely */;
    }
    return;
}
