/* sub_140af2180 @ 0x140af2180
 * 333 bytes, 21 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af21ca sub_140b026d0
 *   0x140af21e7 sub_140af1ff0
 *   0x140af21f4 sub_1417096b8
 *   0x140af2213 sub_1409b3370
 *   0x140af2240 sub_140324820
 *   0x140af225a sub_140324820
 *   0x140af226f sub_140324820
 *   0x140af227f sub_1417096b8
 *   0x140af2291 sub_140324820
 *   0x140af22a6 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140af2180(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af2180_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64; /* struct s_140af2180_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2180_0) == 64, "");

struct s_140af2180_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[140];
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[51];
            uint64_t f0xc0_64;
            uint64_t f0xc8_64; /* struct s_140af1ff0_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2180_32) == 208, "");

struct s_140af1ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_140af2180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2180_33) == 48, "");

// 0x140af2180 sub_140af2180 (333 bytes)
// likely: that there is no result (heuristic)
void sub_140af2180(struct s_140af2180_0 *a1)
{
    uint64_t v1, v5, v8, v9, v10, v11, v12;
    int32_t v2, v6;
    struct s_140af2180_32 *v3;
    struct s_140af1ff0_0 *v4;
    struct s_140af2180_33 *v7;

    if ((int32_t)a1->f0x20_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x18_64);
            sub_140b026d0(v3) /* likely */;
            if ((v3->f0x8c_8 & 0x10) == 0) goto continue_b7;
            v4 = (struct s_140af1ff0_0 *)v3->f0xc8_64;
            if (v4 != NULL) {
                sub_140af1ff0(v4);
                sub_14038f780();
            }
            v3->f0xc8_64 = 0;
            v3->f0x8c_32 = v3->f0x8c_32 & 0xffffffcf;
            v5 = v3->f0xc0_64;
            if (v5 != 0) {
                sub_1409b3370(v5) /* likely */;
                v3->f0xc0_64 = 0;
            }
        continue_b7:
            v6 = v2 + 1;
            v1 = v1 + 8;
            v2 = v6;
        } while (v2 < (int32_t)a1->f0x20_32);
    }
    v7 = (struct s_140af2180_33 *)a1->f0x38_64;
    if (v7 != NULL) {
        v7->f0x28_64 = 0;
        v8 = v7->f0x20_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            v7->f0x20_64 = 0;
        }
        v7->f0x18_64 = 0;
        v9 = v7->f0x10_64;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            v7->f0x10_64 = 0;
        }
        v7->f0x8_64 = 0;
        v10 = v7->f0x0_64;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            v7->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    a1->f0x30_64 = 0;
    v11 = a1->f0x28_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a1->f0x28_64 = 0;
    }
    a1->f0x20_64 = 0;
    v12 = a1->f0x18_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        a1->f0x18_64 = 0;
    }
    return;
}
