/* sub_141316700 @ 0x141316700
 * 197 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141316715 __chkstk
 *   0x141316734 sub_141215d50
 *   0x141316749 sub_1411ab670
 *   0x141316751 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14131675c sub_141216450
 *   0x14131676f sub_141215d50
 *   0x141316780 sub_1411ab670
 *   0x14131678d sub_1411f3af0
 *   0x141316798 sub_141216450
 *   0x1413167ab sub_141345f50
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f81f40 "mac"
 * interface:
 *   signature: i32@rax sub_141316700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141316700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316700_0) == 256, "");

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x141316700 sub_141316700 (197 bytes)
// likely: the result (heuristic)
int32_t sub_141316700(struct s_141316700_0 *a1, void *a2)
{
    void *v1, *v3;
    struct s_141216450_0 *v2;
    struct s_141216450_0 *v4;
    struct s_1411f3af0_0 *v5;
    uint64_t v6;

    __chkstk();
    v1 = (void *)a1->f0xf8_64;
    v2 = (struct s_141216450_0 *)sub_141215d50(a2, "mac");
    if (v2 != NULL) {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_141216450(v2, AK__WriteBytesMem__Bytes(sub_1411ab670(v3))) == 0) {
            return 0;
        }
    }
    v4 = (struct s_141216450_0 *)sub_141215d50(a2, "digest");
    if (v4 != NULL) {
        v5 = (struct s_1411f3af0_0 *)sub_1411ab670(v1 + 8);
        if (v5 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_141216450(v4, sub_1411f3af0(v5)) == 0) {
            return 0;
        }
    }
    v6 = sub_141345f50(a1, a2);
    return v6;
}
