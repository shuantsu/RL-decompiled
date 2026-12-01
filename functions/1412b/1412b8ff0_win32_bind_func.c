/* win32_bind_func @ 0x1412b8ff0
 * name: win32_bind_func (string, likely)
 * source (likely, from 4 reporter calls): crypto\dso\dso_win32.c:170-184
 * name from strings (likely, unique): "win32_bind_func" in crypto\dso\dso_win32.c:170-184
 * 301 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b8ffb __chkstk
 *   0x1412b901f sub_1411ec540
 *   0x1412b9029 sub_1411f1920
 *   0x1412b9041 sub_1411f1a40
 *   0x1412b9057 sub_1411ec540
 *   0x1412b9062 sub_1411ec790
 *   0x1412b906c sub_1411f1920
 *   0x1412b9084 sub_1411f1a40
 *   0x1412b9096 GetProcAddress (import)
 *   0x1412b90a1 sub_1411f1920
 *   0x1412b90b9 sub_1411f1a40
 *   0x1412b90d0 sub_1411f1b40
 *   0x1412b90e2 sub_1411f1920
 *   0x1412b90fa sub_1411f1a40
 *   0x1412b910b sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2f90 "crypto\\dso\\dso_win32.c"
 *   0x141fc2fc8 "win32_bind_func"
 *   0x141fc2fd8 "symname(%s)"
 * interface:
 *   signature: i64@rax win32_bind_func(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b8ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b8ff0_0) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b8ff0 win32_bind_func (301 bytes)
// likely: the result (heuristic)
uint64_t win32_bind_func(struct s_1412b8ff0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v5;
    struct s_1411ec790_0 *v2;
    uint32_t v3;

    __chkstk();
    if (a1 == NULL || a2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 170, "win32_bind_func");
        v1 = 0xc0102;
    } else if ((int32_t)sub_1411ec540(a1->f0x8_64) > 0) {
        v2 = (struct s_1411ec790_0 *)a1->f0x8_64;
        v3 = (uint32_t)(sub_1411ec540(v2) - 1);
        v4 = sub_1411ec790(v2, v3);
        if (v4 != 0) {
            v5 = GetProcAddress(*(uint64_u *)v4, a2) /* likely */;
            if (v5 != 0) {
                return v5;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\dso\\dso_win32.c", 184, "win32_bind_func");
            sub_1411f1b40(37, 106, "symname(%s)", a2) /* likely */;
            return 0;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 179, "win32_bind_func");
        v1 = 104;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 174, "win32_bind_func");
        v1 = 105;
    }
    sub_1411f1b40(37, v1, 0) /* likely */;
    return 0;
}
