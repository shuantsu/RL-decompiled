/* sub_141329370 @ 0x141329370
 * source (likely, from 1 reporter call): providers\implementations\kem\rsa_kem.c:256
 * contains code of (likely; no name: none is this function's alone): rsasve_generate (providers\implementations\kem\rsa_kem.c:256)
 * 512 bytes, 27 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141329387 __chkstk
 *   0x14132939f sub_1412b6d90
 *   0x1413293b0 sub_1411f1920
 *   0x1413293c8 sub_1411f1a40
 *   0x1413293d8 sub_1411f1b40
 *   0x14132942e sub_14028ee20
 *   0x141329436 sub_14126f390
 *   0x141329450 sub_14126f3c0
 *   0x141329458 sub_14126f0e0
 *   0x141329463 sub_14126f0e0
 *   0x141329473 sub_1403cd120
 *   0x14132947e sub_1412141c0
 *   0x141329490 sub_141247990
 *   0x1413294a5 sub_141279f10
 *   0x1413294b6 sub_141247480
 *   0x1413294c8 sub_141213e10
 *   0x1413294e0 sub_14126efa0
 *   0x1413294e8 sub_14126f020
 *   0x141329515 sub_1412b6ab0
 *   0x141329557 sub_14000b700
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff51e8 "providers\\implementations\\kem\\rsa_kem.c"
 *   0x141ff5210 "rsasve_generate"
 * interface:
 *   signature: i32@rax sub_141329370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141329370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14028ee20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141329370_0) == 16, "");

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

// 0x141329370 sub_141329370 (512 bytes)
// likely: the result (heuristic)
int32_t sub_141329370(struct s_141329370_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    int64_t v2;
    uint64_t v3;
    struct s_14028ee20_0 *v4, *v9;
    struct s_14126efa0_0 *v5;
    struct s_1412141c0_0 *v6;
    struct s_141213fa0_0 *v7;
    uint32_t v8, v10, v11;
    uint32_t local_38;

    v1 = (void *)a5;
    __chkstk();
    v2 = sub_1412b6d90(a1->f0x8_64);
    v3 = (int32_t)v2;
    if (a2 != 0) {
        v4 = (struct s_14028ee20_0 *)a1->f0x8_64;
        v5 = (struct s_14126efa0_0 *)sub_14126f390(sub_14028ee20(v4));
        if (v5 == NULL) {
            return 0;
        }
        sub_14126f3c0(v5);
        v6 = (struct s_1412141c0_0 *)sub_14126f0e0(v5);
        v7 = (struct s_141213fa0_0 *)sub_14126f0e0(v5);
        if (v7 == NULL) {
            v8 = 0;
        } else if (sub_1412141c0(v6, sub_1403cd120(v4)) == 0) {
            v8 = 0;
        } else if ((uint32_t)sub_141247990(v6, 3) == 0) {
            v8 = 0;
        } else if ((uint32_t)sub_141279f10(v7, v6, 0, v5) == 0) {
            v8 = 0;
        } else if ((uint32_t)sub_141247480(v7, 2) == 0) {
            v8 = 0;
        } else if ((uint32_t)sub_141213e10(v7, a4, (uint32_t)v2) != (uint32_t)v2) {
            v8 = 0;
        } else {
            v8 = 1;
        }
        sub_14126efa0(v5);
        sub_14126f020(v5);
        if (v8 == 0) {
            return 0;
        }
        v9 = (struct s_14028ee20_0 *)a1->f0x8_64;
        local_38 = 3;
        v10 = (uint32_t)sub_1412b6ab0((uint32_t)v2, a4, a2, v9);
        if (v10 == 0) {
            sub_14000b700(a4, v3);
            v11 = v10;
        } else {
            if (a3 != NULL) {
                *(uint64_u *)a3 = v3;
            }
            if (v1 != NULL) {
                *(uint64_u *)v1 = v3;
                return 1;
            }
            v11 = 1;
        }
        return v11;
    }
    if ((uint32_t)v2 != 0) {
        if (a3 != NULL) {
            *(uint64_u *)a3 = v3;
            if (v1 == NULL) {
                return 1;
            }
        } else if (v1 == NULL) {
            return 0;
        }
        *(uint64_u *)v1 = v3;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kem\\rsa_kem.c", 256, "rsasve_generate");
    sub_1411f1b40((uint32_t)(a2 + 57), 158, 0) /* likely */;
    return 0;
}
