/* __GSHandlerCheckCommon @ 0x1417096e0
 * name: __GSHandlerCheckCommon (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code and calls, round 3
 * 96 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? __GSHandlerCheckCommon(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417096e0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417096e0_2) == 12, "");

struct s_1417096e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1417096e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417096e0_1) == 24, "");

struct s_1417096e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417096e0_32) == 12, "");

// 0x1417096e0 __GSHandlerCheckCommon (96 bytes)
uint64_t __GSHandlerCheckCommon(void *a1, struct s_1417096e0_1 *a2, struct s_1417096e0_2 *a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a3->f0x0_32 & 0xfffffff8;
    if ((a3->f0x0_8 & 4) == 0) {
        v2 = a1;
    } else {
        v2 = (void *)(((int32_t)a3->f0x4_32 + (uint64_t)a1) & (int32_t)-a3->f0x8_32);
    }
    v3 = *(uint64_u *)(v2 + v1);
    v4 = *(uint32_u *)(a2->f0x10_64 + 8) + a2->f0x8_64 + 3;
    if ((*(uint8_t *)v4 & 0xf) != 0) {
        a1 = a1 + ((uint64_t)*(uint8_t *)v4 & 0xfffffff0);
    }
    return __security_check_cookie((uint64_t)a1 ^ v3) /* likely */;
}
