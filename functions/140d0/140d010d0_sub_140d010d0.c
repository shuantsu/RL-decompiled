/* sub_140d010d0 @ 0x140d010d0
 * 330 bytes, 19 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d01167 sub_141386e80
 *   0x140d0117e sub_141386e80
 *   0x140d011ce (indirect)
 *   0x140d011eb (indirect)
 *   0x140d011fc sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * interface:
 *   signature: void sub_140d010d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d010d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d010d0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d010d0_2) == 32, "");

struct s_140d010d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140d010d0_32 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d010d0_0) == 136, "");

struct s_140d010d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d010d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d010d0_32) == 104, "");

struct s_140d010d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386e80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d010d0_33) == 72, "");

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

// 0x140d010d0 sub_140d010d0 (330 bytes)
// likely: that there is no result (heuristic)
void sub_140d010d0(struct s_140d010d0_0 *a1, uint32_t a2, struct s_140d010d0_2 *a3)
{
    uint8_t v1;
    struct s_140d010d0_33 *v2;
    void *v3, *v4;
    uint64_t v5;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[4];
    uint8_t local_18[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    if ((uint8_t)(a1->f0x78_32 & 0x8f) == 9) {
        local_28 = 0;
        *(uint32_u *)local_20 = 0;
        v1 = a3->f0x0_8;
        if (v1 == 1) {
            *(uint32_u *)local_20 = 1;
        } else if (v1 == 2) {
            *(uint32_u *)local_20 = 5;
            *(uint64_u *)local_18 = v_fconvert32to64x2((uint64_t)a3->f0x8_32);
        } else if (v1 == 3) {
            *(uint32_u *)local_20 = 3;
            *(uint32_u *)local_18 = a3->f0xc_32;
        } else if (v1 == 4) {
            v2 = *(ptr_u *)(a1->f0x40_64 + 96);
            if (a3->f0x18_32 == 0) {
                sub_141386e80(v2->f0x40_64);
            } else {
                sub_141386e80(v2->f0x40_64);
            }
        } else if (v1 == 5) {
            *(uint32_u *)local_20 = 2;
            *(uint8_t *)local_18 = a3->f0x4_8 & 1;
        } else {
            *(uint32_u *)local_20 = 0;
        }
        v3 = (void *)a1->f0x70_64;
        VCALL(v3, 13)(v3, a1->f0x80_64, a2, local_38) /* likely */;
        if ((*(uint8_t *)local_20 & 0x40) != 0) {
            v4 = (void *)local_28;
            VCALL(v4, 2)(v4, local_38, *(uint64_u *)local_18) /* likely */;
        }
    }
    a3->f0x18_64 = 0;
    v5 = a3->f0x10_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a3->f0x10_64 = 0;
    }
    return;
}
