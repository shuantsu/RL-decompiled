/* sub_141290ca0 @ 0x141290ca0
 * 313 bytes, 11 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141290cad __chkstk
 *   0x141290d30 memcpy (import)
 *   0x141290d43 sub_1412909f0
 *   0x141290dc7 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141290ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412909f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141290ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141290ca0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290ca0_0) == 120, "");

struct s_141290ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[64];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[36];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[4];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290ca0_32) == 208, "");

// 0x141290ca0 sub_141290ca0 (313 bytes)
// likely: the result (heuristic)
int32_t sub_141290ca0(struct s_141290ca0_0 *a1, void *a2, uint64_t a3)
{
    struct s_141290ca0_32 *v1, *v2;
    void *v3, *v4;
    uint64_t v5;
    int32_t v6;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    __chkstk();
    v1 = (struct s_141290ca0_32 *)a1->f0x70_64;
    if (a2 == NULL && a3 == 0) {
        return 1;
    }
    v1->f0xc8_64 = 0xffffffffffffffff;
    v1->f0xa8_64 = 0;
    v1->f0xb0_64 = 0;
    v1->f0xb8_64 = 0;
    if (a3 == 0) {
        v2 = (struct s_141290ca0_32 *)a1->f0x70_64;
        if (a2 != NULL) {
            v3 = a2 + 2;
            v4 = v3;
            v5 = 8;
            do {
                *(uint32_u *)((void *)v2 + (((uint64_t)v4 - (uint64_t)v3) & 0xfffffffffffffffc)) = ((((((uint32_t)*(uint8_t *)(v4 + 1) << 8) | *(uint8_t *)v4) << 8) | *(uint8_t *)(v4 - 1)) << 8) | *(uint8_t *)(v4 - 2);
                v4 = v4 + 4;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        v2->f0x70_32 = 0;
    } else {
        local_38 = 0;
        local_30 = 0;
        v6 = v1->f0xc4_32;
        if (v6 <= 16) {
            memcpy(local_28 - v6, a3, (int64_t)v6) /* likely */;
        }
        sub_1412909f0(a1, a2, &local_38);
        v1->f0x78_32 = v1->f0x24_32;
        v1->f0x7c_32 = v1->f0x28_32;
        v1->f0x80_32 = v1->f0x2c_32;
    }
    return 1;
}
