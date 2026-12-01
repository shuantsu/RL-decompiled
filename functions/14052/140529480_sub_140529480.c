/* sub_140529480 @ 0x140529480
 * 465 bytes, 19 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405294cf sub_14041a810
 *   0x1405294e0 sub_1405778a0
 *   0x1405294f7 sub_14040f2f0
 *   0x14052950e sub_1405778a0
 *   0x14052956e (indirect)
 *   0x140529588 sub_14041a810
 *   0x140529599 sub_1405778a0
 *   0x1405295b1 sub_14040f2f0
 *   0x1405295c8 sub_1405778a0
 *   0x140529629 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422be708 g_1422be708 read 8
 *   0x1422be718 g_1422be718 read 8
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fef08 g_1424fef08 read 8
 * interface:
 *   signature: void sub_140529480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f2f0_1 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_140529480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529480_1) == 104, "");

struct s_140529480_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529480_0) == 12, "");

struct s_140529480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529480_32) == 64, "");

struct s_140529480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529480_33) == 64, "");

// 0x140529480 sub_140529480 (465 bytes)
// likely: that there is no result (heuristic)
void sub_140529480(struct s_140529480_0 *a1, struct s_140529480_1 *a2)
{
    uint64_t v1, v3, v5, v6, v8, v10;
    struct s_140529480_32 *v2;
    void *v4, *v9;
    struct s_140529480_33 *v7;

    if (a1->f0x2_16 != 0) {
        v1 = *(uint64_u *)&g_1422be708;
        if (v1 == 0) {
            v2 = *(ptr_u *)&g_1424fef08;
            if ((a2->f0x20_8 & 1) == 0) {
                sub_1405778a0(a2);
            }
            v3 = a2->f0x60_64;
            if (a1->f0x2_16 != 0) {
                v2->f0x38_64 = *(uint64_u *)&g_1423d18b8;
                v4 = *(ptr_u *)&g_1424f43b0;
                VCALL(v4, 107)(v4, v3, a1->f0x0_16, a1->f0x4_16, v2->f0x30_64, v2->f0x28_64, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
            }
        } else {
            v5 = sub_14041a810();
            if ((a2->f0x20_8 & 1) == 0) {
                sub_1405778a0(a2);
            }
            sub_14040f2f0(a2->f0x60_64, a1, v5, v1, 0);
        }
    }
    if (a1->f0x8_16 == 0) {
        return;
    }
    v6 = *(uint64_u *)&g_1422be718;
    if (v6 == 0) {
        v7 = *(ptr_u *)&g_1424fef08;
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v8 = a2->f0x60_64;
        if (a1->f0x8_16 != 0) {
            v7->f0x38_64 = *(uint64_u *)&g_1423d18b8;
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 107)(v9, v8, a1->f0x6_16, a1->f0xa_16, v7->f0x30_64, v7->f0x28_64, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    } else {
        v10 = sub_14041a810();
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        sub_14040f2f0(a2->f0x60_64, (void *)a1 + 6, v10, v6, 0);
    }
    return;
}
