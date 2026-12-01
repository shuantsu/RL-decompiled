/* ENGINE_ctrl @ 0x1412ca2d0
 * name: ENGINE_ctrl (string, likely)
 * source (likely, from 4 reporter calls): crypto\engine\eng_ctrl.c:132-175
 * name from strings (likely, unique): "ENGINE_ctrl" in crypto\engine\eng_ctrl.c:132-175
 * 426 bytes, 16 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ca2e6 __chkstk
 *   0x1412ca2fe sub_1411f1920
 *   0x1412ca316 sub_1411f1a40
 *   0x1412ca326 sub_1411f1b40
 *   0x1412ca339 sub_1411eccf0
 *   0x1412ca354 sub_1411eccb0
 *   0x1412ca36e sub_1411f1920
 *   0x1412ca386 sub_1411f1a40
 *   0x1412ca396 sub_1411f1b40
 *   0x1412ca3da int_ctrl_helper
 *   0x1412ca3e4 sub_1411f1920
 *   0x1412ca3fc sub_1411f1a40
 *   0x1412ca40b sub_1411f1b40
 *   0x1412ca41c sub_1411f1920
 *   0x1412ca434 sub_1411f1a40
 *   0x1412ca443 sub_1411f1b40
 *   0x1412ca461 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc49a0 "crypto\\engine\\eng_ctrl.c"
 *   0x141fc49c0 "ENGINE_ctrl"
 * globals:
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i64@rax ENGINE_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412ca2d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412ca2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[32];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[3];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ca2d0_0) == 160, "");

struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ca2d0 ENGINE_ctrl (426 bytes)
// likely: the result (heuristic)
uint64_t ENGINE_ctrl(struct s_1412ca2d0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v5;
    int32_t v2;
    bool v4;
    uint64_t local_18;

    v1 = a5;
    __chkstk();
    if (a1 != NULL) {
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
            return 0;
        }
        v2 = a1->f0x9c_32;
        sub_1411eccb0(*(uint64_u *)&g_14255ca08);
        v3 = a1->f0x70_64;
        v4 = v3 != 0;
        if (v2 <= 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 141, "ENGINE_ctrl");
            sub_1411f1b40(38, 130, 0) /* likely */;
            return 0;
        }
        if (a2 == 10) {
            return v4;
        }
        if (a2 - 11 > 7) {
            if (!v4) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 175, "ENGINE_ctrl");
                sub_1411f1b40(38, 120, 0) /* likely */;
                return 0;
            }
        } else {
            if (v3 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 162, "ENGINE_ctrl");
                sub_1411f1b40(38, 120, 0) /* likely */;
                return 0xffffffff;
            }
            if ((a1->f0x98_8 & 2) == 0) {
                local_18 = v1;
                v5 = int_ctrl_helper(a1, a2, a3, a4);
                return v5;
            }
        }
        v5 = ((fn_t)v3)(a1, a2, a3, a4, v1) /* likely */;
        return v5;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\engine\\eng_ctrl.c", 132, "ENGINE_ctrl");
    sub_1411f1b40((uint32_t)((uint64_t)a1 + 38), 0xc0102, 0) /* likely */;
    return 0;
}
