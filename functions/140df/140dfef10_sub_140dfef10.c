/* sub_140dfef10 @ 0x140dfef10
 * 141 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfef3e (indirect)
 *   0x140dfef51 sub_140e0a840
 *   0x140dfef67 sub_140e0b1a0
 *   0x140dfef7d sub_140e0a070
 * tail calls:
 *   sub_140e09ee0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e54ec0 "DATA_registerCallbackFunc"
 *   0x141e54ee0 "projectx.proxy.DataProxyHooks"
 *   0x141e54f00 "DATA_unregisterCallbackFunc"
 *   0x141e54f20 "projectx.proxy.DataProxyHooks"
 *   0x141e54f40 "DATA_getValue"
 *   0x141e54f50 "projectx.proxy.DataProxyHooks"
 *   0x141e54f70 "DATA_getRowCount"
 *   0x141e54f88 "projectx.proxy.DataProxyHooks"
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dfef10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e09ee0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140dfef10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfef10_1) == 48, "");

struct s_140e09ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dfef10 sub_140dfef10 (141 bytes)
// likely: that there is no result (heuristic)
void sub_140dfef10(struct s_140e09ee0_0 *a1, struct s_140dfef10_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    sub_140e0a840(a1, "projectx.proxy.DataProxyHooks", "DATA_registerCallbackFunc") /* likely */;
    sub_140e0b1a0(a1, "projectx.proxy.DataProxyHooks", "DATA_unregisterCallbackFunc") /* likely */;
    sub_140e0a070(a1, "projectx.proxy.DataProxyHooks", "DATA_getValue") /* likely */;
    sub_140e09ee0(a1, "projectx.proxy.DataProxyHooks", "DATA_getRowCount") /* likely */; return;
}
