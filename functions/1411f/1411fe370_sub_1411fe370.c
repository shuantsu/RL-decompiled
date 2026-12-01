/* sub_1411fe370 @ 0x1411fe370
 * source (likely, from 1 reporter call): crypto\x509\by_store.c:127
 * 380 bytes, 21 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fe385 __chkstk
 *   0x1411fe3ae sub_1402790a0
 *   0x1411fe3d5 OSSL_STORE_open_ex
 *   0x1411fe3e9 sub_141213380
 *   0x1411fe3f9 sub_14119d490
 *   0x1411fe414 sub_141212ba0
 *   0x1411fe41f sub_1411e4ea0
 *   0x1411fe429 sub_141212b90
 *   0x1411fe434 sub_1411e4e40
 *   0x1411fe43e sub_141212ad0
 *   0x1411fe44a sub_141213380
 *   0x1411fe45a sub_141212fd0
 *   0x1411fe46d sub_1412564e0
 *   0x1411fe475 sub_1412561a0
 *   0x1411fe482 sub_1412564d0
 *   0x1411fe48d virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1411fe49a sub_1411ec470
 *   0x1411fe4a8 sub_141049550
 *   0x1411fe4bd sub_1411edbf0
 *   0x1411fe4c8 sub_1411ec620
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81700 "crypto\\x509\\by_store.c"
 * interface:
 *   signature: i32@rax sub_1411fe370(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5480_0; /* likely: accessed elsewhere (types.h) */

struct s_141213380_0; /* likely: accessed elsewhere (types.h) */

struct s_141212ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fe370 sub_1411fe370 (380 bytes)
// likely: the result (heuristic)
int32_t sub_1411fe370(struct s_1402790a0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1411ec620_0 *v1;
    uint32_t v2, v6, v7;
    struct s_1411e5480_0 *v3;
    struct s_141213380_0 *v4;
    struct s_141212ad0_0 *v5;
    uint64_t v8, v9;

    __chkstk();
    if (a2 == 3) {
        if (a3 == NULL) {
            a3 = (void *)sub_1412561a0(sub_1412564e0()) /* likely */;
            if (a3 == NULL) {
                a3 = (void *)sub_1412564d0();
            }
        }
        v1 = (struct s_1411ec620_0 *)AK__WriteBytesMem__Bytes(a1);
        if (v1 == NULL) {
            v1 = (struct s_1411ec620_0 *)sub_1411ec470();
            sub_141049550(a1, v1);
        }
        v2 = (int32_t)sub_1411ec620(v1, sub_1411edbf0(a3, "crypto\\x509\\by_store.c", 127) /* likely */) > 0;
    } else {
        if (a2 != 4) {
            return 0;
        }
        v3 = (struct s_1411e5480_0 *)sub_1402790a0(a1);
        v4 = (struct s_141213380_0 *)OSSL_STORE_open_ex(a3, 0, 0, 0, 0, 0, 0, 0);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_141212ad0_0 *)sub_141213380(v4);
        if (v5 == NULL) {
            v6 = 0;
            sub_141212fd0(v4);
            return v6;
        }
        do {
            v7 = (uint32_t)sub_14119d490(v5);
            if (v7 == 1) {
                v6 = 0;
            } else if (v7 == 5) {
                v8 = sub_1411e4e40(v3, sub_141212b90(v5));
                v6 = v8;
            } else if (v7 != 6) {
                v6 = 0;
            } else {
                v9 = sub_1411e4ea0(v3, sub_141212ba0(v5));
                v6 = v9;
            }
            sub_141212ad0(v5);
            if (v6 == 0) break;
            v5 = (struct s_141212ad0_0 *)sub_141213380(v4);
        } while (v5 != NULL);
        sub_141212fd0(v4);
        v2 = v6;
    }
    return v2;
}
