/* sub_140ff5f60 @ 0x140ff5f60
 * 193 bytes, 14 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff5f87 sub_1410291b0
 *   0x140ff5ff8 sub_1410092e0
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425188f8 g_1425188f8 read|write 1
 *   0x1425188f9 g_1425188f9 read 1
 *   0x142518918 g_142518918 read 8
 *   0x142518980 g_142518980 read 8
 *   0x142518988 g_142518988 read 4
 * interface:
 *   signature: void sub_140ff5f60()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff5f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[521];
    uint8_t f0x209_8;
    uint8_t _pad_0x20a[30];
    uint64_t f0x228_64; /* struct s_140ff5f60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5f60_32) == 560, "");

struct s_140ff5f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[521];
    uint8_t f0x209_8;
    uint8_t _pad_0x20a[30];
    uint64_t f0x228_64; /* struct s_140ff5f60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5f60_33) == 560, "");

struct s_1410092e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff5f60 sub_140ff5f60 (193 bytes)
// likely: that there is no result (heuristic)
void sub_140ff5f60(void)
{
    struct s_140ff5f60_33 *v1;
    struct s_140ff5f60_32 *v2;
    void *v3, *v5;
    uint64_t v4;
    struct s_1410092e0_0 *v6;

    if (*(uint8_t *)&g_1425188f8 == 0 || *(uint8_t *)&g_1425188f9 != 0) {
        v1 = *(ptr_u *)&g_142518918;
        while (v1 != NULL) {
            v1->f0x209_8 = v1->f0x209_8 & 0xfe;
            v1 = (struct s_140ff5f60_33 *)v1->f0x228_64;
        }
    } else {
        v2 = *(ptr_u *)&g_142518918;
        while (v2 != NULL) {
            sub_1410291b0(v2);
            v2->f0x209_8 = v2->f0x209_8 & 0xfe;
            v2 = (struct s_140ff5f60_32 *)v2->f0x228_64;
        }
        *(uint8_t *)&g_1425188f8 = 0;
    }
    v3 = *(ptr_u *)&g_142518980;
    v4 = *(uint32_u *)&g_142518988;
    if ((uint64_t)v3 == (uint64_t)v3 + (v4 << 3)) {
        return;
    }
    v5 = v3;
    do {
        v6 = *(ptr_u *)v3;
        if (v6 != NULL) {
            sub_1410092e0(v6);
            v4 = *(uint32_u *)&g_142518988;
            v5 = *(ptr_u *)&g_142518980;
        }
        v3 = v3 + 8;
    } while ((uint64_t)v3 != (uint64_t)v5 + ((uint64_t)(uint32_t)v4 << 3));
    return;
}
