/* sub_140e35550 @ 0x140e35550
 * 198 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e355be sub_1402d7bd0
 *   0x140e355df sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e35550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e35550_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e35550_1) == 16, "");

struct s_140e35550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e35550_0) == 644, "");

// 0x140e35550 sub_140e35550 (198 bytes)
// likely: the result (heuristic)
struct s_140e35550_1 *sub_140e35550(struct s_140e35550_0 *a1, struct s_140e35550_1 *a2)
{
    void *v1, *v3;
    uint64_t v2, v7, v8;
    int32_t v4, v5, v6;
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_18 = 1;
    v1 = (void *)a1->f0x278_64;
    v2 = (int64_t)(int32_t)a1->f0x280_32 * 304 + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return a2;
    }
    do {
        v3 = v1 + 48;
        if (*(uint64_u *)v3 == 0) goto continue_b8;
        v4 = a2->f0x8_32;
        v5 = v4 + 1;
        a2->f0x8_32 = v5;
        v6 = a2->f0xc_32;
        if (v5 > v6) {
            v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
            a2->f0xc_32 = v7;
            v8 = a2->f0x0_64;
            if (v8 != 0 || (int32_t)v7 >= 1) {
                a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v4 << 3)) = *(uint64_u *)v3;
    continue_b8:
        v1 = v1 + 304;
    } while ((uint64_t)v1 != v2);
    return a2;
}
