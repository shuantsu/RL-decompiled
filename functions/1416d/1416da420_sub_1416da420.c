/* sub_1416da420 @ 0x1416da420
 * 283 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416da48a sub_1416daa60
 *   0x1416da4a2 sub_1416efd70
 *   0x1416da4d6 sub_1416e1950
 *   0x1416da4e2 sub_1416ef800
 *   0x1416da4ee sub_1416e1a40
 *   0x1416da4f9 sub_1416ef340
 *   0x1416da504 sub_1416ef340
 *   0x1416da510 sub_1416ef800
 *   0x1416da518 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416da420(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416da420_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1416da420_32 * */
    uint8_t _pad_0x10[360];
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da420_0) == 377, "");

struct s_1416da420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416da420_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[168];
    uint64_t f0xc0_64; /* struct s_1416ef610_0 * */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[4000];
    uint64_t f0x1078_64;
    uint8_t _pad_0x1080[1183];
    uint8_t f0x151f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da420_32) == 5408, "");

struct s_1416ef610_0; /* likely: accessed elsewhere (types.h) */

// 0x1416da420 sub_1416da420 (283 bytes)
// likely: the result (heuristic)
int32_t sub_1416da420(struct s_1416da420_0 *a1)
{
    struct s_1416da420_32 *v1, *v2;
    void *v3;

    if (a1 == NULL || a1->f0x0_32 != 0xbab1e) {
        return 1;
    }
    if (a1->f0x178_8 != 0) {
        return 8;
    }
    v1 = (struct s_1416da420_32 *)a1->f0x8_64;
    a1->f0x0_32 = 0;
    while (v1 != NULL) {
        v2 = (struct s_1416da420_32 *)v1->f0x0_64;
        if (v1->f0x151f_8 == 0 && v1->f0x10_64 != 0) {
            sub_1416daa60(v1, 0, 1) /* likely */;
        }
        if (v1->f0xc8_32 == 1) {
            sub_1416efd70(v1, v1->f0xc0_64);
            v1->f0xc0_64 = 0;
            v1->f0xc8_32 = 0;
        }
        v1->f0x1078_64 = 0;
        v1->f0xd0_64 = 0;
        v1 = v2;
    }
    v3 = (void *)a1 + 240;
    sub_1416e1950(v3) /* likely */;
    sub_1416ef800((void *)a1 + 184);
    sub_1416e1a40(v3);
    sub_1416ef340((void *)a1 + 32, 0) /* likely */;
    sub_1416ef340((void *)a1 + 64, 0) /* likely */;
    sub_1416ef800((void *)a1 + 128);
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1) /* likely */;
    return 0;
}
