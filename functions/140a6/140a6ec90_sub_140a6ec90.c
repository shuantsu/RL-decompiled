/* sub_140a6ec90 @ 0x140a6ec90
 * 117 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6ecc6 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a6ec90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6ec90_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6ec90_0) == 16, "");

// 0x140a6ec90 sub_140a6ec90 (117 bytes)
void sub_140a6ec90(struct s_140a6ec90_0 *a1)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        a1->f0x8_64 = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a1->f0x0_64 + (v2 << 3));
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 218)(v4, v3) /* likely */;
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    a1->f0x8_64 = 0;
    return;
}
