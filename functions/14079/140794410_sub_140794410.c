/* sub_140794410 @ 0x140794410
 * 346 bytes, 10 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140794464 atexit
 *   0x140794497 sub_140324c10
 *   0x140794520 sub_140788fe0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fdfa8 g_1424fdfa8 read|write|stored 8
 *   0x1424fdfb0 g_1424fdfb0 read|write 4,8
 *   0x1424fdfb4 g_1424fdfb4 read|write 4
 *   0x1424fdfb8 g_1424fdfb8 read|write 4
 * interface:
 *   signature: i32@rax sub_140794410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140794410_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794410_3) == 12, "");

struct s_140794410_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794410_2) == 12, "");

struct s_140794410_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794410_1) == 12, "");

struct s_140794410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794410_32) == 12, "");

// 0x140794410 sub_140794410 (346 bytes)
// likely: the result (heuristic)
int32_t sub_140794410(uint64_t a1, struct s_140794410_1 *a2, struct s_140794410_2 *a3, struct s_140794410_3 *a4)
{
    uint32_t v1, v4, v7;
    int32_t v2;
    uint64_t v3, v5;
    uint128_t v6;
    struct s_140794410_32 *v8;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = *(uint32_u *)&g_1424fdfb8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fdfb8 = v1 | 1;
        *(uint64_u *)&g_1424fdfa8 = 0;
        *(uint64_u *)&g_1424fdfb0 = 0;
        atexit(sub_141a0fd70);
    }
    v2 = *(uint32_u *)&g_1424fdfb4;
    *(uint32_u *)&g_1424fdfb0 = 0;
    if (v2 <= -1 && v2 != 0) {
        v3 = *(uint64_u *)&g_1424fdfa8;
        *(uint32_u *)&g_1424fdfb4 = 0;
        if (v3 != 0) {
            *(uint64_u *)&g_1424fdfa8 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    v4 = a4->f0x8_32;
    v5 = a4->f0x0_64;
    v6 = (uint128_t)as_u32(a4->f0x0_f32 * 6.0f);
    local_30 = v4;
    local_20 = v4;
    local_10 = a3->f0x8_32;
    local_38 = v5;
    local_28 = v5;
    local_18 = a3->f0x0_64;
    sub_140788fe0(a1, &local_18, v6, &local_28, 0, &g_1424fdfa8, 1, 0, &local_38, sub_14078c700);
    if (*(int32_u *)&g_1424fdfb0 < 1) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)&g_1424fdfa8;
        a2->f0x0_64 = v8->f0x0_64;
        a2->f0x8_32 = v8->f0x8_32;
        v7 = 1;
    }
    return v7;
}
