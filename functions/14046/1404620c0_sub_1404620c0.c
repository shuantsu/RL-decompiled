/* sub_1404620c0 @ 0x1404620c0
 * 403 bytes, 20 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140462123 atexit
 *   0x140462153 sub_140324c10
 *   0x14046218a sub_140324c10
 *   0x1404621c1 sub_140324c10
 *   0x140462219 sub_140462260
 *   0x140462232 sub_14043a7a0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f3c80 g_1424f3c80 arg
 *   0x1424f3c90 g_1424f3c90 read|write 8
 *   0x1424f3c98 g_1424f3c98 write 4,8
 *   0x1424f3c9c g_1424f3c9c read 4
 *   0x1424f3ca0 g_1424f3ca0 read|write 8
 *   0x1424f3ca8 g_1424f3ca8 write 4,8
 *   0x1424f3cac g_1424f3cac read 4
 *   0x1424f3cb0 g_1424f3cb0 read|write 8
 *   0x1424f3cb8 g_1424f3cb8 write 4,8
 *   0x1424f3cbc g_1424f3cbc read 4
 *   0x1424f3cc0 g_1424f3cc0 read|write 4
 * interface:
 *   signature: i32@rax sub_1404620c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14043a7a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1404620c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404620c0_2) == 12, "");

struct s_1404620c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404620c0_1) == 12, "");

struct s_1404620c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404620c0_0) == 28, "");

// 0x1404620c0 sub_1404620c0 (403 bytes)
// likely: the result (heuristic)
int32_t sub_1404620c0(struct s_1404620c0_0 *a1, struct s_1404620c0_1 *a2, struct s_1404620c0_2 *a3)
{
    uint32_t v1, v9, v10;
    uint64_t v2, v3, v4, v5, v6;
    float v7, v8;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    v1 = *(uint32_u *)&g_1424f3cc0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f3cc0 = v1 | 1;
        *(uint64_u *)&g_1424f3c90 = 0;
        *(uint64_u *)&g_1424f3c98 = 0;
        *(uint64_u *)&g_1424f3ca0 = 0;
        *(uint64_u *)&g_1424f3ca8 = 0;
        *(uint64_u *)&g_1424f3cb0 = 0;
        *(uint64_u *)&g_1424f3cb8 = 0;
        atexit(sub_141a054c0);
    }
    if (*(int32_u *)&g_1424f3c9c < 0) {
        v2 = *(uint64_u *)&g_1424f3c90;
        *(uint64_u *)&g_1424f3c98 = 0;
        if (v2 != 0) {
            *(uint64_u *)&g_1424f3c90 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    } else {
        *(uint32_u *)&g_1424f3c98 = 0;
    }
    if (*(int32_u *)&g_1424f3cac < 0) {
        v3 = *(uint64_u *)&g_1424f3ca0;
        *(uint64_u *)&g_1424f3ca8 = 0;
        if (v3 != 0) {
            *(uint64_u *)&g_1424f3ca0 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    } else {
        *(uint32_u *)&g_1424f3ca8 = 0;
    }
    if (*(int32_u *)&g_1424f3cbc < 0) {
        v4 = *(uint64_u *)&g_1424f3cb0;
        *(uint64_u *)&g_1424f3cb8 = 0;
        if (v4 != 0) {
            *(uint64_u *)&g_1424f3cb0 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    } else {
        *(uint32_u *)&g_1424f3cb8 = 0;
    }
    v5 = a3->f0x0_64;
    v6 = a2->f0x0_64;
    v7 = as_f32((uint32_t)v5) * a2->f0x0_f32;
    local_10 = a2->f0x8_32;
    v8 = as_f32((uint32_t)(v5 >> 32)) * a2->f0x4_f32;
    local_18 = v6;
    local_c = as_u32(v8 + v7 + a3->f0x8_f32 * a2->f0x8_f32);
    v9 = (uint32_t)sub_140462260(a1, &local_18, &g_1424f3c80);
    if (v9 == 2) {
        v10 = 0;
    } else {
        if (v9 == 3) {
            sub_14043a7a0(a1, &g_1424f3c80);
        }
        v10 = a1->f0x18_32;
    }
    return v10;
}
