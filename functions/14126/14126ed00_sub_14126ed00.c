/* sub_14126ed00 @ 0x14126ed00
 * source (likely, from 1 reporter call): crypto\asn1\tasn_utl.c:153
 * 101 bytes, 9 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126ed0a __chkstk
 *   0x14126ed47 sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95a70 "crypto\\asn1\\tasn_utl.c"
 * interface:
 *   signature: void sub_14126ed00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126ed00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14126ed00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ed00_1) == 32, "");

struct s_14126ed00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ed00_32) == 36, "");

// 0x14126ed00 sub_14126ed00 (101 bytes)
// likely: that there is no result (heuristic)
void sub_14126ed00(void *a1, struct s_14126ed00_1 *a2)
{
    void *v1;
    struct s_14126ed00_32 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14126ed00_32 *)a2->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x8_8 & 2) != 0) {
        v3 = (int32_t)v2->f0x20_32 + (uint64_t)v1;
        if (v3 != 0) {
            sub_1411e1720();
            *(uint32_u *)(v3 + 12) = 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)(v3 + 8) = 0;
        }
    }
    return;
}
