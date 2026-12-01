/* sub_140f421f0 @ 0x140f421f0
 * 243 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f4223d sub_140f11090
 *   0x140f42247 sub_140f43eb0
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3f24 g_1422c3f24 read|write 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140f421f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f421f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[664];
            uint8_t f0x298_8;
            uint8_t _pad_0x299[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[664];
            uint32_t f0x298_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f421f0_0) == 668, "");

struct s_140f421f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140f421f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f421f0_32) == 1912, "");

struct s_140f421f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f421f0_33) == 184, "");

struct s_140f421f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140f421f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f421f0_34) == 1912, "");

struct s_140f421f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f421f0_35) == 176, "");

// 0x140f421f0 sub_140f421f0 (243 bytes)
// likely: that there is no result (heuristic)
void sub_140f421f0(struct s_140f421f0_0 *a1, uint32_t a2, uint32_t a3)
{
    bool v1, v3;
    uint32_t v2;
    uint64_t v4;
    struct s_140f421f0_33 *v5;
    uint128_t v6;
    uint8_t local_18[16];

    v1 = a3 == 0;
    if (v1) {
        v2 = a1->f0x298_32;
        a1->f0x298_32 = ((v2 ^ a2) & 1) ^ v2;
    } else {
        v3 = *(uint32_u *)&g_1422c3f24 == 0;
        *(uint32_u *)&g_1422c3f24 = v3;
        if (v3) {
            sub_140f11090(a1);
            goto L_b6;
        }
    }
    if ((a1->f0x298_8 & 1) == 0) {
        sub_140f43eb0(a1);
    } else {
        sub_140f11090(a1);
    }
L_b6:
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)local_18 = 0x8000000020;
    if ((v1 || *(uint32_u *)&g_1422c3f24 == 0) && (a1->f0x298_8 & 1) == 0) {
        v4 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1904) + 168;
        *(uint64_u *)v4 = *(uint64_u *)v4 | 0x8000000020;
        return;
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
    v6 = ~*(uint128_u *)local_18;
    v5->f0xa8_64 = v5->f0xa8_64 & (uint64_t)v6;
    v5->f0xb0_64 = v5->f0xb0_64 & (uint64_t)v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    return;
}
