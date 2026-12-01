/* sub_141335850 @ 0x141335850
 * source (likely, from 3 reporter calls): providers\implementations\encode_decode\encode_key2any.c:648-689
 * contains code of (likely; no name: none is this function's alone): prepare_ec_explicit_params (providers\implementations\encode_decode\encode_key2any.c:648-654), prepare_ec_params (providers\implementations\encode_decode\encode_key2any.c:689)
 * 363 bytes, 14 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141335865 __chkstk
 *   0x141335873 sub_1402790a0
 *   0x141335883 class_1420813d8::~class_1420813d8 (deleting)
 *   0x141335892 sub_1411f2270
 *   0x1413358a2 sub_1402a8a30
 *   0x1413358ae sub_1411f20d0
 *   0x1413358b8 sub_1411f1920
 *   0x1413358d0 sub_1411f1a40
 *   0x1413358e1 sub_1411f1b40
 *   0x1413358e9 sub_141236b60
 *   0x14133591a sub_141242f50
 *   0x141335927 sub_1411f1920
 *   0x14133593f sub_1411f1a40
 *   0x14133594f sub_1411f1b40
 *   0x14133595d sub_14127c310
 *   0x141335968 sub_1411f1920
 *   0x141335980 sub_1411f1a40
 *   0x141335991 sub_1411f1b40
 *   0x141335999 sub_141242ee0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c08 "prepare_ec_explicit_params"
 *   0x141ff8c28 "prepare_ec_params"
 * interface:
 *   signature: i32@rax sub_141335850(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402a8a30_0; /* likely: accessed elsewhere (types.h) */

struct s_141335850_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141335850_32) == 4, "");

// 0x141335850 sub_141335850 (363 bytes)
// likely: the result (heuristic)
int32_t sub_141335850(struct s_1402790a0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1402a8a30_0 *v2;
    uint64_t v3;
    struct s_141335850_32 *v4, *v5;
    int32_t v6;

    v1 = (void *)a5;
    __chkstk();
    v2 = (struct s_1402a8a30_0 *)sub_1402790a0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = class_1420813d8__deleting_dtor(v2);
    if ((uint32_t)v3 != 0) {
        v4 = (struct s_141335850_32 *)sub_1411f2270((uint32_t)v3);
        if (v4 == NULL) {
            return 0;
        }
        if (((uint8_t)sub_1402a8a30(v2) & 1) != 0) {
            if (sub_1411f20d0(v4) != 0) {
                *(ptr_u *)a4 = v4;
                *(uint32_u *)v1 = 6;
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 689, "prepare_ec_params");
            sub_1411f1b40(57, 209, 0) /* likely */;
            sub_141236b60(v4);
            return 0;
        }
    }
    v5 = (struct s_141335850_32 *)sub_141242f50();
    if (v5 != NULL) {
        v6 = (uint32_t)sub_14127c310(a1, (void *)v5 + 8);
        v5->f0x0_32 = v6;
        if (v6 > 0) {
            *(uint32_u *)v1 = 16;
            *(ptr_u *)a4 = v5;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 654, "prepare_ec_explicit_params");
        sub_1411f1b40(57, 0xc0100, 0) /* likely */;
        sub_141242ee0(v5);
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 648, "prepare_ec_explicit_params");
        sub_1411f1b40((uint32_t)((uint64_t)v5 + 57), 0xc0100, 0) /* likely */;
    }
    return 0;
}
