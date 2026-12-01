/* sub_1413093e0 @ 0x1413093e0
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\macs\blake2_mac_impl.c:94
 * contains code of (likely; no name: none is this function's alone): blake2_setkey (d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\macs\blake2_mac_impl.c:94, in 2 functions)
 * 167 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413093eb __chkstk
 *   0x14130940a memcpy (import)
 *   0x14130942a memset (import)
 *   0x141309439 sub_1412e8250
 *   0x14130944e sub_1411f1920
 *   0x141309466 sub_1411f1a40
 *   0x141309475 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8ef0 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 *   0x141fe8f60 "blake2_setkey"
 * interface:
 *   signature: i32@rax sub_1413093e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141309140_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1413093e0 sub_1413093e0 (167 bytes)
// likely: the result (heuristic)
int32_t sub_1413093e0(void *a1, uint64_t a2, uint64_t a3)
{
    __chkstk();
    if (a3 - 1 > 63) {
        sub_1411f1920();
        sub_1411f1a40("d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\providers\\implementations\\macs\\blake2_mac_impl.c", 94, "blake2_setkey");
        sub_1411f1b40(57, 105, 0) /* likely */;
        return 0;
    }
    memcpy(a1 + 304) /* likely */;
    if (a3 <= 63) {
        memset(a1 + (a3 + 304), 0, 64 - a3) /* likely */;
    }
    sub_1412e8250(a1 + 240, (uint8_t)a3);
    return 1;
}
