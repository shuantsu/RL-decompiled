/* sub_140f7bd00 @ 0x140f7bd00
 * 381 bytes, 18 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7bd4f memset (import)
 *   0x140f7bdb3 sub_14038e730
 *   0x140f7bdd9 memcpy (import)
 *   0x140f7bde7 memset (import)
 *   0x140f7be19 sub_1417096b8
 *   0x140f7be33 _invoke_watson (import)
 *   0x140f7be3d memcpy (import)
 *   0x140f7be4b memset (import)
 *   0x140f7be77 sub_14039be60
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f7bd00(i64 a0@rcx, i64 a1@rdx, i8 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7bd00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f7bd00_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7bd00_0) == 32, "");

// 0x140f7bd00 sub_140f7bd00 (381 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_140f7bd00_0 *sub_140f7bd00(struct s_140f7bd00_0 *a1, uint64_t a2, int8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    struct s_140f7bd00_0 *v8, *v10, *v11;
    void *v9, *v12;

    v1 = a1->f0x18_64;
    v2 = a1->f0x10_64;
    if (a2 > v1 - v2) {
        if (0x7fffffffffffffff - v2 < a2) {
            sub_14039be60();
            __trap("bp");
        }
        v3 = v2 + a2;
        v4 = v3 | 0xf;
        if (v4 > 0x7fffffffffffffff) {
            v5 = 0x7fffffffffffffff;
        } else {
            v6 = v1 >> 1;
            if (v1 > 0x7fffffffffffffff - v6) {
                v5 = 0x7fffffffffffffff;
            } else {
                v7 = v1 + v6;
                v5 = v4 < v7 ? v7 : v4;
            }
        }
        v8 = (struct s_140f7bd00_0 *)sub_14038e730(v5 + 1);
        a1->f0x10_64 = v3;
        a1->f0x18_64 = v5;
        v9 = (void *)v8 + v2;
        if (v1 < 16) {
            memcpy(v8, a1, v2) /* likely */;
            memset(v9, (uint32_t)a3, a2) /* likely */;
            *(uint8_t *)(v9 + a2) = 0;
        } else {
            v10 = (struct s_140f7bd00_0 *)a1->f0x0_64;
            memcpy(v8, v10, v2) /* likely */;
            memset(v9, (uint32_t)a3, a2) /* likely */;
            *(uint8_t *)(v9 + a2) = 0;
            if (v1 + 1 >= 4096) {
                if ((uint64_t)v10 - *(uint64_u *)((void *)v10 - 8) - 8 > 31) {
                    _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                    __trap("bp");
                }
            }
            sub_14038f780();
        }
        a1->f0x0_64 = (uint64_t)v8;
    } else {
        a1->f0x10_64 = v2 + a2;
        if (v1 < 16) {
            v11 = a1;
        } else {
            v11 = (struct s_140f7bd00_0 *)a1->f0x0_64;
        }
        v12 = (void *)v11 + v2;
        memset(v12, (uint32_t)a3, a2) /* likely */;
        *(uint8_t *)(v12 + a2) = 0;
    }
    return a1;
}
