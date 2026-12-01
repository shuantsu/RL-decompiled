/* sub_140d01870 @ 0x140d01870
 * 393 bytes, 15 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d018d3 (indirect)
 *   0x140d01933 sub_14038e7a0
 *   0x140d0196c (indirect)
 *   0x140d01995 sub_14038f780
 *   0x140d019b7 (indirect)
 *   0x140d019d4 (indirect)
 *   0x140d019e3 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d01870(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d01870_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d01870_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01870_2) == 12, "");

struct s_140d01870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01870_0) == 136, "");

struct s_140d01870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01870_32) == 136, "");

// 0x140d01870 sub_140d01870 (393 bytes)
// likely: that there is no result (heuristic)
void sub_140d01870(struct s_140d01870_0 *a1, uint32_t a2, struct s_140d01870_2 *a3, float a4)
{
    void *v1, *v3, *v5, *v6, *v7, *v8;
    uint32_t v2;
    struct s_140d01870_32 *v4;
    uint8_t local_118[16];
    uint64_t local_108;
    uint8_t local_100[4];
    uint64_t local_f8;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint8_t local_d0[4];
    uint64_t local_c8;
    uint8_t local_b8[128];
    uint64_t local_38;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return;
    }
    local_108 = 0;
    *(uint32_u *)local_100 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a2, local_118) /* likely */ != 0) {
        v2 = *(uint32_u *)local_100 & 0x8f;
        if (v2 != 8) {
            if (v2 - 9 > 1) goto L_b12;
        }
        local_d8 = 0;
        *(uint32_u *)local_d0 = 5;
        local_c8 = as_u64((double)a4);
        if (a3->f0x8_32 == 0) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)a3->f0x0_64;
        }
        v4 = (struct s_140d01870_32 *)sub_14038e7a0(local_b8, v3);
        v5 = (void *)local_108;
        VCALL(v5, 5)(v5, local_f8, v4->f0x80_64, local_e8, (uint8_t)(*(uint32_u *)local_100 & 0x8f) == 10) /* likely */;
        v6 = (void *)local_38;
        if (v6 != NULL) {
            *(uint8_t *)v6 = 0;
            if (local_38 != (uint64_t)local_b8) {
                sub_14038f780();
            }
        }
        if ((*(uint8_t *)local_d0 & 0x40) != 0) {
            v7 = (void *)local_d8;
            VCALL(v7, 2)(v7, local_e8, local_c8) /* likely */;
        }
    }
L_b12:
    if ((*(uint8_t *)local_100 & 0x40) != 0) {
        v8 = (void *)local_108;
        VCALL(v8, 2)(v8, local_118, local_f8) /* likely */;
    }
    return;
}
