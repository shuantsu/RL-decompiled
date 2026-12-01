/* sub_1411fe290 @ 0x1411fe290
 * source (likely, from 1 reporter call): crypto\x509\by_store.c:127
 * 224 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fe29b __chkstk
 *   0x1411fe2dd sub_1411fe790
 *   0x1411fe2f7 sub_1412564e0
 *   0x1411fe2ff sub_1412561a0
 *   0x1411fe30c sub_1412564d0
 *   0x1411fe317 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1411fe324 sub_1411ec470
 *   0x1411fe332 sub_141049550
 *   0x1411fe347 sub_1411edbf0
 *   0x1411fe352 sub_1411ec620
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81700 "crypto\\x509\\by_store.c"
 * interface:
 *   signature: i64@rax sub_1411fe290(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fe290 sub_1411fe290 (224 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fe290(struct s_1402790a0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    struct s_1411ec620_0 *v3;

    v1 = a6;
    v2 = a7;
    __chkstk();
    if (a2 != 3) {
        if (a2 == 4) {
            return sub_1411fe790(a1, a3, 0, 0, v1, v2);
        }
        return 0;
    }
    if (a3 == NULL) {
        a3 = (void *)sub_1412561a0(sub_1412564e0()) /* likely */;
        if (a3 == NULL) {
            a3 = (void *)sub_1412564d0();
        }
    }
    v3 = (struct s_1411ec620_0 *)AK__WriteBytesMem__Bytes(a1);
    if (v3 == NULL) {
        v3 = (struct s_1411ec620_0 *)sub_1411ec470();
        sub_141049550(a1, v3);
    }
    return (int32_t)sub_1411ec620(v3, sub_1411edbf0(a3, "crypto\\x509\\by_store.c", 127) /* likely */) > 0;
}
