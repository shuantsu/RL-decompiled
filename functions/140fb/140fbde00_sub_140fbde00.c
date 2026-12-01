/* sub_140fbde00 @ 0x140fbde00
 * 243 bytes, 17 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbde9d sub_140fbe160
 *   0x140fbdeb5 sub_140fd9050
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425183e0 g_1425183e0 read 8
 *   0x1425183e8 g_1425183e8 read 4
 * interface:
 *   signature: void sub_140fbde00(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbde00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fbde00_32 * */
    uint8_t _pad_0x80[112];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[140];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbde00_32) == 396, "");

struct s_140fbe160_0; /* likely: accessed elsewhere (types.h) */

// 0x140fbde00 sub_140fbde00 (243 bytes)
// likely: that there is no result (heuristic)
void sub_140fbde00(uint32_t a1, uint32_t a2)
{
    void *v1;
    struct s_140fbde00_32 *v2, *v3, *v5;
    uint32_t v4, v7;
    uint64_t v6;

    v1 = *(ptr_u *)&g_1425183e0;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)*(uint32_u *)&g_1425183e8 << 3)) {
        return;
    }
    do {
        v2 = *(ptr_u *)v1;
        if (v2->f0x188_32 == -1) {
            v3 = v2;
            for (;;) {
                v3 = (struct s_140fbde00_32 *)v3->f0x78_64;
                if (v3 == NULL) break;
                v4 = v3->f0x188_32;
                if (v4 != -1) {
                    v2->f0x188_32 = v4;
                    break;
                }
            }
        }
        if (v2->f0x188_32 != a1) goto continue_b14;
        v5 = *(ptr_u *)v1;
        if (v5->f0x188_32 != a2) {
            v5->f0x188_32 = a2;
            if (v5->f0xf8_32 != 0) {
                v6 = 0;
                do {
                    sub_140fbe160(*(uint64_u *)(v5->f0xf0_64 + (v6 << 3)), a2);
                    v7 = (uint32_t)v6 + 1;
                    v6 = v7;
                } while (v7 < v5->f0xf8_32);
            }
        }
        if (v5->f0x78_64 == 0) {
            sub_140fd9050(1);
        }
    continue_b14:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != *(uint64_u *)&g_1425183e0 + ((uint64_t)*(uint32_u *)&g_1425183e8 << 3));
    return;
}
