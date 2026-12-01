/* sub_141257cd0 @ 0x141257cd0
 * source (likely, from 1 reporter call): crypto\conf\conf_lib.c:293
 * contains code of (likely; no name: none is this function's alone): NCONF_get_section (crypto\conf\conf_lib.c:293, in 2 functions)
 * 152 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141257cdb __chkstk
 *   0x141257cfa sub_1412a44c0
 *   0x141257d0b (indirect)
 *   0x141257d18 sub_1411f1920
 *   0x141257d30 sub_1411f1a40
 *   0x141257d3e sub_1411f1b40
 *   0x141257d58 sub_141261b20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d7a8 "crypto\\conf\\conf_lib.c"
 *   0x141f8d7e0 "NCONF_get_section"
 * globals:
 *   0x14251a758 g_14251a758 read|write 8
 * interface:
 *   signature: i64@rax sub_141257cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141257cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141257cd0_32) == 24, "");

// 0x141257cd0 sub_141257cd0 (152 bytes)
// likely: the result (heuristic)
uint64_t sub_141257cd0(uint64_t a1, uint64_t a2)
{
    struct s_141257cd0_32 *v1;
    uint8_t local_38[16];
    uint64_t local_28;

    __chkstk();
    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14251a758;
    if (v1 == NULL) {
        v1 = (struct s_141257cd0_32 *)sub_1412a44c0();
        *(ptr_u *)&g_14251a758 = v1;
    }
    ((fn_t)v1->f0x10_64)(local_38) /* likely */;
    local_28 = a1;
    if (a2 != 0) {
        return sub_141261b20(local_38, a2);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\conf\\conf_lib.c", 293, "NCONF_get_section");
    sub_1411f1b40((uint32_t)(a2 + 14), (uint32_t)(a2 + 107), 0) /* likely */;
    return 0;
}
