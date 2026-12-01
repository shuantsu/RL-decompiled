/* sub_140075941 @ 0x140075941
 * 44 bytes, 1 blocks, 19 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140075941
 *   warning[unlifted-instruction] at 0x140075945
 *   warning[unlifted-instruction] at 0x140075949
 *   warning[unlifted-instruction] at 0x14007594d
 *   warning[unlifted-instruction] at 0x140075951
 *   warning[unlifted-instruction] at 0x140075955
 *   warning[unlifted-instruction] at 0x140075959
 *   warning[unlifted-instruction] at 0x14007595d
 * interface:
 *   signature: ? sub_140075941()  [parameters proven; result undecided]
 *   summary: reads {rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140075941 sub_140075941 (44 bytes)
void sub_140075941(void)
{
    void *rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    __unknown("unlifted popfq mem=read", /*rsp*/ ret_addr, /*out rsp*/ &v1);
    *(uint32_u *)rdi = ror32(*(uint32_u *)rdi, 6);
    __unknown("unlifted popfq mem=read", /*rsp*/ v1, /*out rsp*/ &v2);
    *(uint32_u *)rdi = ror32(*(uint32_u *)rdi, 6);
    __unknown("unlifted popfq mem=read", /*rsp*/ v2, /*out rsp*/ &v3);
    *(uint32_u *)rdi = ror32(*(uint32_u *)rdi, 6);
    __unknown("unlifted popfq mem=read", /*rsp*/ v3, /*out rsp*/ &v4);
    *(uint32_u *)rdi = ror32(*(uint32_u *)rdi, 6);
    __unknown("unlifted popfq mem=read", /*rsp*/ v4, /*out rsp*/ &v5);
    *(uint32_u *)rdi = ror32(*(uint32_u *)rdi, 6);
    __unknown("unlifted popfq mem=read", /*rsp*/ v5, /*out rsp*/ &v6);
    *(uint32_u *)rdi = ror32(*(uint32_u *)rdi, 6);
    __unknown("unlifted popfq mem=read", /*rsp*/ v6, /*out rsp*/ &v7);
    *(uint32_u *)rdi = ror32(*(uint32_u *)rdi, 6);
    __unknown("unlifted popfq mem=read", /*rsp*/ v7);
    *(uint32_u *)rdi = ror32(*(uint32_u *)rdi, 12);
    __trap("bp");
}
