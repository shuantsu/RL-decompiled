/* sub_140d67050 @ 0x140d67050
 * 572 bytes, 22 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d67096 sub_140d6fe00
 *   0x140d670ad sub_1402ec4a0
 *   0x140d670c8 sub_140d66ed0
 *   0x140d670d7 sub_14038f5c0
 *   0x140d6713e (indirect)
 *   0x140d67152 sub_14038f5c0
 *   0x140d67197 (indirect)
 *   0x140d671b1 sub_140d87340
 *   0x140d671d4 (indirect)
 *   0x140d671f0 (indirect)
 *   0x140d671ff sub_140d7ab10
 *   0x140d6721c sub_140396550
 *   0x140d67228 sub_140d7fdc0
 *   0x140d67232 sub_1403378d0
 *   0x140d67246 sub_1402ea820
 *   0x140d67261 (indirect)
 *   0x140d6726f __security_check_cookie
 *   0x140d67286 void std::_Xbad_function_call(void) (import)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e22a40 u"AddPlayerToBlocklist() failed for LocalUserNum (%d). This us..."
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2db68 g_141e2db68 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fca0 g_14250fca0 arg
 *   0x14250fd80 g_14250fd80 read 8
 * interface:
 *   signature: i64@rax sub_140d67050(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d7ab10_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140d67050_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67050_3) == 64, "");

struct s_140d7ab10_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2db68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x50_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d67050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67050_32) == 136, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

// 0x140d67050 sub_140d67050 (572 bytes)
// likely: the result (heuristic)
uint64_t sub_140d67050(struct s_140d7ab10_0 *a1, uint8_t a2, void *a3, struct s_140d67050_3 *a4)
{
    uint64_t v1, v2, v3;
    struct class_141e2a168 *v4;
    void *v5, *v7, *v8, *v9, *v10, *v11;
    struct class_141e2db68 *v6;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0;
    uint8_t local_c8[56];
    uint64_t local_90;
    uint8_t local_88[56];
    uint64_t local_50;

    if (a2 <= 3) {
        if ((uint8_t)sub_140d6fe00(*(uint64_u *)&g_14250fd80, a2) != 0) {
            v1 = sub_1402ec4a0(&g_14250fca0, *(uint64_u *)a3);
            if (v1 != 0) {
                v2 = *(uint64_u *)v1;
                if (v2 != 0) {
                    v3 = sub_140d66ed0(a1, a2, v2, a4);
                    return v3;
                }
            }
            v4 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
            if (v4 != NULL) {
                v4->f0x8_64 = 0;
                v4->f0x10_64 = 0;
                v4->f0x18_64 = 0;
                v4->f0x20_64 = 0;
                v4->f0x28_64 = 0;
                v4->f0x30_64 = 0;
                v4->f0x38_64 = 0;
                v4->vt = (void *)&g_141e2a168;
                v4->f0x40_64 = 0;
            }
            local_d8 = (uint64_t)a1;
            local_d0 = a2;
            local_e8 = (uint64_t)local_c8;
            local_90 = 0;
            v5 = (void *)a4->f0x38_64;
            if (v5 != NULL) {
                local_90 = VCALL(v5, 0)(v5, local_c8) /* likely */;
            }
            local_50 = 0;
            v6 = (struct class_141e2db68 *)sub_14038f5c0(88) /* likely */;
            local_e8 = (uint64_t)v6;
            v6->vt = (void *)&g_141e2db68;
            v6->f0x8_64 = local_d8;
            v6->f0x10_8 = local_d0;
            v7 = (void *)v6 + 24;
            local_e0 = (uint64_t)v7;
            v6->f0x50_64 = 0;
            v8 = (void *)local_90;
            if (v8 != NULL) {
                v6->f0x50_64 = VCALL(v8, 0)(v8, v7) /* likely */;
            }
            local_50 = (uint64_t)v6;
            sub_140d87340(local_88, (void *)v4 + 8);
            v9 = (void *)local_50;
            if (v9 != NULL) {
                VCALL(v9, 4)(v9, (void *)v9 != local_88) /* likely */;
            }
            v10 = (void *)local_90;
            if (v10 != NULL) {
                VCALL(v10, 4)(v10, (void *)v10 != local_c8) /* likely */;
            }
            v3 = sub_140d7ab10(a1, a2, *(uint64_u *)a3, v4) /* likely */;
            return v3;
        }
    }
    v3 = sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"AddPlayerToBlocklist() failed for LocalUserNum (%d). This user is not logged in. This call will be ignored.", a2) /* likely */;
    if (a4->f0x38_64 == 0) {
        return v3;
    }
    local_e8 = sub_1402ea820(*(uint64_u *)(sub_1403378d0(sub_140d7fdc0(), 0) + 128), 0, 0xffffffff);
    v11 = (void *)a4->f0x38_64;
    if (v11 == NULL) {
        std__Xbad_function_call(v11) /* likely */;
        __trap("bp");
    }
    v3 = VCALL(v11, 2)(v11, &local_e8) /* likely */;
    return v3;
}
