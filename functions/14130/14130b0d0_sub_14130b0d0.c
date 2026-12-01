/* sub_14130b0d0 @ 0x14130b0d0
 * source (likely, from 2 reporter calls): providers\implementations\macs\hmac_prov.c
 * 238 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130b0e0 __chkstk
 *   0x14130b109 sub_1411ee570
 *   0x14130b127 sub_1411ee6f0
 *   0x14130b158 memcpy (import)
 *   0x14130b165 sub_1411ab670
 *   0x14130b188 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14130b19f sub_141229250
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9828 "providers\\implementations\\macs\\hmac_prov.c"
 * interface:
 *   signature: i64@rax sub_14130b0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130ac30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14130b0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141229250_0 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1411eec60_0 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130b0d0_0) == 64, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_141229250_0; /* likely: accessed elsewhere (types.h) */

// 0x14130b0d0 sub_14130b0d0 (238 bytes)
// likely: the result (heuristic)
uint64_t sub_14130b0d0(struct s_14130b0d0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1411eec60_0 *v1, *v2;
    void *v3;
    struct s_140279080_0 *v4;
    uint64_t v5, v6;

    __chkstk();
    v1 = (struct s_1411eec60_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_1411ee570(v1, a1->f0x30_64, "providers\\implementations\\macs\\hmac_prov.c", 156) /* likely */;
    }
    v2 = (struct s_1411eec60_0 *)sub_1411ee6f0(a3 != 0 ? a3 : 1, "providers\\implementations\\macs\\hmac_prov.c") /* likely */;
    a1->f0x28_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    memcpy(v2, a2, a3) /* likely */;
    v3 = (void *)a1 + 16;
    a1->f0x30_64 = a3;
    v4 = (struct s_140279080_0 *)sub_1411ab670(v3);
    if (a2 != 0 || (a1->f0x38_64 == a2 && v4 != NULL)) {
        v5 = AK__WriteBytesMem__Bytes(v3);
        v6 = sub_141229250(a1->f0x8_64, a2, (uint32_t)a3, v4, v5);
    } else {
        v6 = 1;
    }
    return v6;
}
