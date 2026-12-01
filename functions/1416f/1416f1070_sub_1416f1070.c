/* sub_1416f1070 @ 0x1416f1070
 * 172 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f108f (indirect)
 *   0x1416f10b7 sub_1416dfaf0
 *   0x1416f1102 sub_1416e8fe0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142062338 "HTTP/3 requested for non-HTTPS URL"
 * globals:
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i32@rax sub_1416f1070(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f1070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f1070_32 * */
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[880];
    uint64_t f0x430_64; /* struct s_1416f1070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f1070_0) == 1080, "");

struct s_1416f1070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* pointer */
    uint8_t _pad_0x1e8[2076];
    uint32_t f0xa04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f1070_32) == 2568, "");

struct s_1416f1070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f1070_33) == 129, "");

// 0x1416f1070 sub_1416f1070 (172 bytes)
// likely: the result (heuristic)
int32_t sub_1416f1070(struct s_1416f1070_0 *a1)
{
    struct s_1416f1070_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1416f1070_32 *)a1->f0x0_64;
    v2 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 536) /* likely */;
    if (v2 == 0) {
        return v2 + 27;
    }
    sub_1416dfaf0(v2 + 40, a1->f0x0_64);
    v3 = v1->f0xa04_32;
    v1->f0x1e0_64 = v2;
    if (v3 == 30) {
        if ((*(uint8_t *)(a1->f0x430_64 + 128) & 1) == 0) {
            sub_1416e8fe0(v1, "HTTP/3 requested for non-HTTPS URL") /* likely */;
            return 3;
        }
        a1->f0xbc_32 = 5;
    }
    return 0;
}
