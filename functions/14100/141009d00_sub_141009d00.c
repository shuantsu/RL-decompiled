/* sub_141009d00 @ 0x141009d00
 * 48 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141009d0c AkTlsGetValue
 * tail calls:
 *   AkTlsSetValue
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141009d00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141009990_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141009d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009d00_0) == 60, "");

struct s_141009d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009d00_32) == 24, "");

// 0x141009d00 sub_141009d00 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141009d00(struct s_141009d00_0 *a1)
{
    struct s_141009d00_32 *v1;

    v1 = (struct s_141009d00_32 *)AkTlsGetValue(a1->f0x38_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0x14_32 = 0;
    AkTlsSetValue(a1->f0x38_32, 0); return;
}
