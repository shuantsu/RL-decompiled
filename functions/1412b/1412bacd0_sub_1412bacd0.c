/* sub_1412bacd0 @ 0x1412bacd0
 * 250 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bacd8 __chkstk
 *   0x1412bacfb sub_14119d490
 *   0x1412bad15 __security_check_cookie
 *   0x1412bad37 sub_1411ab670
 *   0x1412bad45 sub_1412a6c40
 *   0x1412bad50 sub_1412a6c20
 *   0x1412bad5a virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412bad77 (indirect)
 *   0x1412badb1 UI_set_result_ex
 *   0x1412badc4 __report_rangecheckfailure
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14239ecf8 g_14239ecf8 read 4
 * interface:
 *   signature: i64@rax sub_1412bacd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a6c20_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bacd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bacd0_32) == 12, "");

// 0x1412bacd0 sub_1412bacd0 (250 bytes)
// likely: the result (heuristic)
uint64_t sub_1412bacd0(struct s_14028ea40_0 *a1, struct s_1412a6c20_0 *a2)
{
    void *v1;
    struct s_1412bacd0_32 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_458[32];
    uint8_t local_438[1040];

    __chkstk();
    if ((uint32_t)sub_14119d490(a2) == 1) {
        v1 = (void *)sub_1411ab670(a1);
        v2 = (struct s_1412bacd0_32 *)sub_1412a6c40(v1, *(uint32_u *)&g_14239ecf8);
        v3 = sub_1412a6c20(a2);
        v4 = AK__WriteBytesMem__Bytes(a1);
        v5 = ((fn_t)v2->f0x0_64)(local_438, (int32_t)v3 > 1024 ? 1024 : (uint32_t)v3, v2->f0x8_32, v4) /* likely */;
        if ((int32_t)v5 >= 0) {
            if ((uint32_t)v5 > 1024) {
                __report_rangecheckfailure();
                __trap("bp");
            }
            *(uint8_t *)(local_458 + (int32_t)v5 + 32) = 0;
            v5 = (int32_t)UI_set_result_ex(a1, a2, local_438, (uint32_t)v5) > -1;
        }
    } else {
        v5 = 1;
    }
    return v5;
}
