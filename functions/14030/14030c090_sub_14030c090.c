/* sub_14030c090 @ 0x14030c090
 * 406 bytes, 27 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030c0cf (indirect)
 *   0x14030c0f3 (indirect)
 *   0x14030c11d memset (import)
 *   0x14030c158 (indirect)
 *   0x14030c170 (indirect)
 *   0x14030c19c GetFileAttributesW (import)
 *   0x14030c1b0 CreateDirectoryW (import)
 *   0x14030c1ba GetLastError (import)
 *   0x14030c1dd sub_140324820
 *   0x14030c1f6 sub_140324820
 *   0x14030c209 __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_14030c090(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030c090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c090_32) == 12, "");

struct s_14030c090_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c090_33) == 12, "");

// 0x14030c090 sub_14030c090 (406 bytes)
// likely: the result (heuristic)
int32_t sub_14030c090(void *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v4, v6, v7, v9, v11, v14, v15;
    struct s_14030c090_32 *v3;
    struct s_14030c090_33 *v5;
    uint32_t v8, v10;
    uint16_t v12, v13;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint16_t local_228;
    uint8_t local_226[510];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)(v1 + 176);
    v3 = (struct s_14030c090_32 *)VTCALL(v1, 21)(a1, &local_238, a2) /* likely */;
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    v5 = (struct s_14030c090_33 *)((fn_t)v2)(a1, &local_248, v4) /* likely */;
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    if (a3 == 0) {
        v7 = GetFileAttributesW(v6) /* likely */;
        if ((uint32_t)v7 == -1 || ((uint8_t)v7 & 0x10) == 0) {
            if ((uint32_t)CreateDirectoryW(v6, 0) /* likely */ != 0) {
                v8 = 1;
            } else if ((uint32_t)GetLastError() /* likely */ != 183) {
                v8 = 0;
            } else {
                v8 = 1;
            }
        } else {
            v8 = 1;
        }
    } else {
        local_228 = 0;
        memset(local_226, 0, 510) /* likely */;
        v9 = (uint64_t)&local_228;
        v10 = 0;
        for (;;) {
            v11 = v6 - (uint64_t)&local_228 + v9;
            v12 = *(uint16_u *)v11;
            if (v12 == 92 || v12 == 0) {
                *(uint16_u *)v9 = 0;
                if (v9 != (uint64_t)&local_228) {
                    if ((uint32_t)VCALL(a1, 29)(a1, &local_228) /* likely */ == 0) {
                        if ((uint32_t)VCALL(a1, 11)(a1, &local_228, 0) /* likely */ == 0) {
                            v8 = 0;
                            goto L_b22;
                        }
                        v10 = v10 + 1;
                    }
                }
            }
            v13 = *(uint16_u *)v11;
            if (v13 == 0) break;
            *(uint16_u *)v9 = v13;
            v9 = v9 + 2;
        }
        v8 = v10 != 0;
    }
L_b22:
    local_240 = 0;
    v14 = local_248;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_248 = 0;
    }
    local_230 = 0;
    v15 = local_238;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return v8;
}
