/* do_PVK_body_key @ 0x14134a4d0
 * name: do_PVK_body_key (string, likely)
 * source (likely, from 7 reporter calls): crypto\pem\pvkfmt.c:836-912
 * name from strings (likely, unique): "do_PVK_body_key" in crypto\pem\pvkfmt.c:836-893
 * 1038 bytes, 31 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134a4e2 __chkstk
 *   0x14134a552 sub_1411f53d0
 *   0x14134a55f sub_1411f1920
 *   0x14134a577 sub_1411f1a40
 *   0x14134a587 sub_1411f1b40
 *   0x14134a5b2 (indirect)
 *   0x14134a5b6 sub_141206760
 *   0x14134a5c1 sub_1411f1920
 *   0x14134a5d9 sub_1411f1a40
 *   0x14134a5e8 sub_1411f1b40
 *   0x14134a609 sub_1411e16d0
 *   0x14134a616 sub_1411f1920
 *   0x14134a62e sub_1411f1a40
 *   0x14134a63e sub_1411f1b40
 *   0x14134a673 sub_14134a3e0
 *   0x14134a690 sub_1411f1920
 *   0x14134a6a8 sub_1411f1a40
 *   0x14134a6b7 sub_1411f1b40
 *   0x14134a6db sub_1411f5860
 *   0x14134a6ff sub_1411f5f70
 *   0x14134a720 EVP_DecryptUpdate
 *   0x14134a73d EVP_DecryptFinal_ex
 *   0x14134a7aa sub_1411f5f70
 *   0x14134a7cb EVP_DecryptUpdate
 *   0x14134a7e8 EVP_DecryptFinal_ex
 *   0x14134a82a sub_1411f1920
 *   0x14134a842 sub_1411f1a40
 *   0x14134a851 sub_1411f1b40
 *   0x14134a876 do_b2i_key
 *   0x14134a881 sub_1411f5350
 *   0x14134a889 sub_1411f58b0
 *   0x14134a89d sub_14000b700
 *   0x14134a8b2 sub_1411e1720
 *   0x14134a8c5 __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 12 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f59124 "RC4"
 *   0x141ffe2a0 "crypto\\pem\\pvkfmt.c"
 *   0x141ffe370 "do_PVK_body_key"
 * interface:
 *   signature: i64@rax do_PVK_body_key(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14134a4d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134a4d0_32) == 12, "");

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14134a4d0 do_PVK_body_key (1038 bytes)
// likely: the result (heuristic)
uint64_t do_PVK_body_key(void *a1, uint32_t a2, uint32_t a3, fn_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v12;
    struct s_1411f54b0_0 *v3;
    uint32_t v4, v9, v11, v13, v14;
    struct s_1411f58b0_0 *v5;
    struct s_14134a4d0_32 *v6;
    uint64_t v7, v8, v10;
    uint32_t local_4a8;
    uint32_t local_4a4;
    uint64_t local_4a0;
    uint64_t local_498;
    uint64_t local_490;
    uint64_t local_488;
    uint64_t local_480;
    uint8_t local_478[5];
    uint64_t local_473;
    uint16_t local_46b;
    uint8_t local_469;
    uint8_t local_458[1024];

    __chkstk();
    v1 = *(ptr_u *)a1;
    v2 = (void *)a5;
    local_480 = a6;
    local_488 = a7;
    local_498 = a8;
    local_4a0 = a9;
    local_4a4 = a3;
    local_490 = (uint64_t)v1;
    v3 = (struct s_1411f54b0_0 *)sub_1411f53d0();
    if (v3 != NULL) {
        if (a2 == 0) {
            v4 = local_4a4;
            v5 = NULL;
            v6 = NULL;
        } else {
            if (a4 == NULL) {
                v7 = sub_141206760(local_458, 1024, 0, v2);
            } else {
                v7 = a4(local_458, 1024, 0, v2) /* likely */;
            }
            if ((int32_t)v7 <= -1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pem\\pvkfmt.c", 852, "do_PVK_body_key");
                sub_1411f1b40(9, 104, 0) /* likely */;
                v5 = NULL;
                v6 = NULL;
                v8 = 0;
                goto L_b28;
            }
            v9 = local_4a4;
            v6 = (struct s_14134a4d0_32 *)sub_1411e16d0(v9 + 8);
            if (v6 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pem\\pvkfmt.c", 857, "do_PVK_body_key");
                sub_1411f1b40((uint32_t)(uint64_t)&v6->f0x9_8, 0xc0100, 0) /* likely */;
                v5 = NULL;
                v8 = 0;
                goto L_b28;
            }
            if ((uint32_t)sub_14134a3e0(local_478, v1, a2, local_458, (uint32_t)v7, local_498, local_4a0) == 0) {
                v5 = NULL;
                v8 = 0;
                goto L_b28;
            }
            v10 = a2 + (uint64_t)v1;
            v6->f0x0_64 = *(uint64_u *)v10;
            if (v9 <= 7) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pem\\pvkfmt.c", 868, "do_PVK_body_key");
                sub_1411f1b40(9, 125, 0) /* likely */;
                v5 = NULL;
                v8 = 0;
                goto L_b28;
            }
            v11 = v9 - 8;
            v5 = (struct s_1411f58b0_0 *)sub_1411f5860(local_498, "RC4", local_4a0);
            if (v5 == NULL) {
                v8 = 0;
                goto L_b28;
            }
            if ((uint32_t)sub_1411f5f70(v3, v5, 0, local_478, 0) == 0) {
                v8 = 0;
                goto L_b28;
            }
            v12 = (void *)(v10 + 8);
            if ((uint32_t)EVP_DecryptUpdate(v3, (void *)v6 + 8, &local_4a8, v12, v11) == 0) {
                v8 = 0;
                goto L_b28;
            }
            if ((uint32_t)EVP_DecryptFinal_ex(v3, (void *)v6 + 8 + (int32_t)local_4a8, &local_4a8) == 0) {
                v8 = 0;
                goto L_b28;
            }
            v13 = ((((uint32_t)v6->f0xb_8 << 8) | v6->f0xa_8) << 16) | (v6->f0x8_8 | ((uint32_t)v6->f0x9_8 << 8));
            if (v13 != 0x32415352) {
                if (v13 != 0x32535344) {
                    local_473 = 0;
                    local_46b = 0;
                    local_469 = 0;
                    if ((uint32_t)sub_1411f5f70(v3, v5, 0, local_478, 0) == 0) {
                        v8 = 0;
                        goto L_b28;
                    }
                    if ((uint32_t)EVP_DecryptUpdate(v3, (void *)v6 + 8, &local_4a8, v12, v11) == 0) {
                        v8 = 0;
                        goto L_b28;
                    }
                    if ((uint32_t)EVP_DecryptFinal_ex(v3, (void *)v6 + 8 + (int32_t)local_4a8, &local_4a8) == 0) {
                        v8 = 0;
                        goto L_b28;
                    }
                    v14 = ((((uint32_t)v6->f0xb_8 << 8) | v6->f0xa_8) << 16) | (v6->f0x8_8 | ((uint32_t)v6->f0x9_8 << 8));
                    if (v14 != 0x32415352 && v14 != 0x32535344) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\pem\\pvkfmt.c", 893, "do_PVK_body_key");
                        sub_1411f1b40(9, 101, 0) /* likely */;
                        v8 = 0;
                        goto L_b28;
                    }
                }
            }
            local_490 = (uint64_t)v6;
            v4 = v9;
        }
        v8 = do_b2i_key(&local_490, v4, local_480, local_488);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pvkfmt.c", 836, "do_PVK_body_key");
        sub_1411f1b40(9, 0xc0100, 0) /* likely */;
        v5 = NULL;
        v6 = NULL;
        v8 = 0;
    }
L_b28:
    sub_1411f5350(v3);
    sub_1411f58b0(v5);
    if (v6 != NULL) {
        sub_14000b700(local_478, 20);
        sub_1411e1720();
    }
    return v8;
}
